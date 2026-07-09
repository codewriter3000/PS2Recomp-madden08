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

// Function: FUN_0074c8b8
// Address: 0x74c8b8 - 0x74cb08
void FUN_0074c8b8_0x74c8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0074c8b8_0x74c8b8");
#endif

    switch (ctx->pc) {
        case 0x74c8ecu: goto label_74c8ec;
        case 0x74c8f4u: goto label_74c8f4;
        case 0x74c974u: goto label_74c974;
        case 0x74caa0u: goto label_74caa0;
        case 0x74caa8u: goto label_74caa8;
        case 0x74cab4u: goto label_74cab4;
        case 0x74cac0u: goto label_74cac0;
        case 0x74cadcu: goto label_74cadc;
        case 0x74cae4u: goto label_74cae4;
        default: break;
    }

    ctx->pc = 0x74c8b8u;

    // 0x74c8b8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x74c8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x74c8bc: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x74c8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x74c8c0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x74c8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x74c8c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x74c8c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c8c8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x74c8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x74c8cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x74c8ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c8d0: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x74c8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x74c8d4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x74c8d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c8d8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x74c8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x74c8dc: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x74c8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x74c8e0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x74c8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x74c8e4: 0xc1f00bc  jal         func_7C02F0
    ctx->pc = 0x74C8E4u;
    SET_GPR_U32(ctx, 31, 0x74C8ECu);
    ctx->pc = 0x74C8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C8E4u;
    // 0x74c8e8: 0xe0a82d  daddu       $s5, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C02F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C02F0u, 0x74C8E4u, 0x74C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C8ECu;
label_74c8ec:
    // 0x74c8ec: 0xc1f00c0  jal         func_7C0300
    ctx->pc = 0x74C8ECu;
    SET_GPR_U32(ctx, 31, 0x74C8F4u);
    ctx->pc = 0x74C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C8ECu;
    // 0x74c8f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0300u, 0x74C8ECu, 0x74C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C8F4u;
label_74c8f4:
    // 0x74c8f4: 0x70001ca9  por         $v1, $zero, $zero
    ctx->pc = 0x74c8f4u;
    SET_GPR_VEC(ctx, 3, PS2_POR(GPR_VEC(ctx, 0), GPR_VEC(ctx, 0)));
    // 0x74c8f8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x74c8f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x74c8fc: 0x5293a  dsrl        $a1, $a1, 4
    ctx->pc = 0x74c8fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 4);
    // 0x74c900: 0x7fa30000  sq          $v1, 0x0($sp)
    ctx->pc = 0x74c900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 3));
    // 0x74c904: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x74c904u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74c908: 0x633bc  dsll32      $a2, $a2, 14
    ctx->pc = 0x74c908u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 14));
    // 0x74c90c: 0x2408fff0  addiu       $t0, $zero, -0x10
    ctx->pc = 0x74c90cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967280));
    // 0x74c910: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x74c910u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x74c914: 0xdfa30000  ld          $v1, 0x0($sp)
    ctx->pc = 0x74c914u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x74c918: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x74c918u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c91c: 0xdfa40008  ld          $a0, 0x8($sp)
    ctx->pc = 0x74c91cu;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x74c920: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x74c920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x74c924: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x74c924u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x74c928: 0x24058000  addiu       $a1, $zero, -0x8000
    ctx->pc = 0x74c928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294934528));
    // 0x74c92c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x74c92cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x74c930: 0x882024  and         $a0, $a0, $t0
    ctx->pc = 0x74c930u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 8));
    // 0x74c934: 0x2406ff0f  addiu       $a2, $zero, -0xF1
    ctx->pc = 0x74c934u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967055));
    // 0x74c938: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x74c938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x74c93c: 0x872025  or          $a0, $a0, $a3
    ctx->pc = 0x74c93cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 7));
    // 0x74c940: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x74c940u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x74c944: 0x862024  and         $a0, $a0, $a2
    ctx->pc = 0x74c944u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 6));
    // 0x74c948: 0x34058000  ori         $a1, $zero, 0x8000
    ctx->pc = 0x74c948u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x74c94c: 0x240600e0  addiu       $a2, $zero, 0xE0
    ctx->pc = 0x74c94cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x74c950: 0x651825  or          $v1, $v1, $a1
    ctx->pc = 0x74c950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x74c954: 0x862025  or          $a0, $a0, $a2
    ctx->pc = 0x74c954u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 6));
    // 0x74c958: 0x24050041  addiu       $a1, $zero, 0x41
    ctx->pc = 0x74c958u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 65));
    // 0x74c95c: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x74c95cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x74c960: 0xffa40008  sd          $a0, 0x8($sp)
    ctx->pc = 0x74c960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 4));
    // 0x74c964: 0xffa30000  sd          $v1, 0x0($sp)
    ctx->pc = 0x74c964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 3));
    // 0x74c968: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x74c968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x74c96c: 0xc1f0102  jal         func_7C0408
    ctx->pc = 0x74C96Cu;
    SET_GPR_U32(ctx, 31, 0x74C974u);
    ctx->pc = 0x74C970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74C96Cu;
    // 0x74c970: 0xffa50028  sd          $a1, 0x28($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0408u, 0x74C96Cu, 0x74C974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74C974u;
label_74c974:
    // 0x74c974: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x74C974u;
    {
        const bool branch_taken_0x74c974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x74C978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C974u;
        // 0x74c978: 0x2753021  addu        $a2, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c974) {
            ctx->pc = 0x74CA04u;
            goto label_74ca04;
        }
    }
    ctx->pc = 0x74C97Cu;
    // 0x74c97c: 0x2542021  addu        $a0, $s2, $s4
    ctx->pc = 0x74c97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x74c980: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x74c980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c984: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x74c984u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x74c988: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x74c988u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x74c98c: 0x205182b  sltu        $v1, $s0, $a1
    ctx->pc = 0x74c98cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x74c990: 0xa3800a  movz        $s0, $a1, $v1
    ctx->pc = 0x74c990u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 5));
    // 0x74c994: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x74c994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74c998: 0x226102b  sltu        $v0, $s1, $a2
    ctx->pc = 0x74c998u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x74c99c: 0x2605ffff  addiu       $a1, $s0, -0x1
    ctx->pc = 0x74c99cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x74c9a0: 0x222300b  movn        $a2, $s1, $v0
    ctx->pc = 0x74c9a0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 17));
    // 0x74c9a4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x74c9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x74c9a8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x74c9a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x74c9ac: 0x12183c  dsll32      $v1, $s2, 0
    ctx->pc = 0x74c9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 18) << (32 + 0));
    // 0x74c9b0: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x74c9b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x74c9b4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x74c9b4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x74c9b8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74c9b8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74c9bc: 0x52c3a  dsrl        $a1, $a1, 16
    ctx->pc = 0x74c9bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> 16);
    // 0x74c9c0: 0xe2880a  movz        $s1, $a3, $v0
    ctx->pc = 0x74c9c0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 7));
    // 0x74c9c4: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74c9c4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74c9c8: 0x652825  or          $a1, $v1, $a1
    ctx->pc = 0x74c9c8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) | GPR_U64(ctx, 5));
    // 0x74c9cc: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x74c9ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x74c9d0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x74c9d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x74c9d4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x74c9d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x74c9d8: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x74c9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x74c9dc: 0x2624ffff  addiu       $a0, $s1, -0x1
    ctx->pc = 0x74c9dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x74c9e0: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x74c9e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x74c9e4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x74c9e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x74c9e8: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x74c9e8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x74c9ec: 0x4243c  dsll32      $a0, $a0, 16
    ctx->pc = 0x74c9ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 16));
    // 0x74c9f0: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x74c9f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x74c9f4: 0xa42825  or          $a1, $a1, $a0
    ctx->pc = 0x74c9f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 4));
    // 0x74c9f8: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x74c9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
    // 0x74c9fc: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x74C9FCu;
    {
        const bool branch_taken_0x74c9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74CA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74C9FCu;
        // 0x74ca00: 0xffa50020  sd          $a1, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x74c9fc) {
            ctx->pc = 0x74CA98u;
            goto label_74ca98;
        }
    }
    ctx->pc = 0x74CA04u;
label_74ca04:
    // 0x74ca04: 0x2542021  addu        $a0, $s2, $s4
    ctx->pc = 0x74ca04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x74ca08: 0x2752821  addu        $a1, $s3, $s5
    ctx->pc = 0x74ca08u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
    // 0x74ca0c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x74ca0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ca10: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x74ca10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x74ca14: 0x202200b  movn        $a0, $s0, $v0
    ctx->pc = 0x74ca14u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 16));
    // 0x74ca18: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x74ca18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ca1c: 0x225102b  sltu        $v0, $s1, $a1
    ctx->pc = 0x74ca1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x74ca20: 0x206182b  sltu        $v1, $s0, $a2
    ctx->pc = 0x74ca20u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x74ca24: 0x222280b  movn        $a1, $s1, $v0
    ctx->pc = 0x74ca24u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 17));
    // 0x74ca28: 0xc3800a  movz        $s0, $a2, $v1
    ctx->pc = 0x74ca28u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 6));
    // 0x74ca2c: 0x227102b  sltu        $v0, $s1, $a3
    ctx->pc = 0x74ca2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x74ca30: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x74ca30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x74ca34: 0xe2880a  movz        $s1, $a3, $v0
    ctx->pc = 0x74ca34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 7));
    // 0x74ca38: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x74ca38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x74ca3c: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x74ca3cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x74ca40: 0x12103c  dsll32      $v0, $s2, 0
    ctx->pc = 0x74ca40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) << (32 + 0));
    // 0x74ca44: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x74ca44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x74ca48: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x74ca48u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x74ca4c: 0x133842  srl         $a3, $s3, 1
    ctx->pc = 0x74ca4cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 19), 1));
    // 0x74ca50: 0x31c3a  dsrl        $v1, $v1, 16
    ctx->pc = 0x74ca50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 16);
    // 0x74ca54: 0x431825  or          $v1, $v0, $v1
    ctx->pc = 0x74ca54u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x74ca58: 0x4243a  dsrl        $a0, $a0, 16
    ctx->pc = 0x74ca58u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 16);
    // 0x74ca5c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x74ca5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x74ca60: 0x52842  srl         $a1, $a1, 1
    ctx->pc = 0x74ca60u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x74ca64: 0x113042  srl         $a2, $s1, 1
    ctx->pc = 0x74ca64u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 17), 1));
    // 0x74ca68: 0x7383c  dsll32      $a3, $a3, 0
    ctx->pc = 0x74ca68u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) << (32 + 0));
    // 0x74ca6c: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x74ca6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x74ca70: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x74ca70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x74ca74: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x74ca74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x74ca78: 0x671825  or          $v1, $v1, $a3
    ctx->pc = 0x74ca78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x74ca7c: 0x471025  or          $v0, $v0, $a3
    ctx->pc = 0x74ca7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 7));
    // 0x74ca80: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x74ca80u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x74ca84: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x74ca84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x74ca88: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x74ca88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x74ca8c: 0x661825  or          $v1, $v1, $a2
    ctx->pc = 0x74ca8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 6));
    // 0x74ca90: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x74ca90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x74ca94: 0xffa30020  sd          $v1, 0x20($sp)
    ctx->pc = 0x74ca94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 3));
label_74ca98:
    // 0x74ca98: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x74ca98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74ca9c: 0x0  nop
    ctx->pc = 0x74ca9cu;
    // NOP
label_74caa0:
    // 0x74caa0: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x74CAA0u;
    SET_GPR_U32(ctx, 31, 0x74CAA8u);
    ctx->pc = 0x74CAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CAA0u;
    // 0x74caa4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x74CAA0u, 0x74CAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CAA8u;
label_74caa8:
    // 0x74caa8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x74caa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x74caac: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x74CAACu;
    SET_GPR_U32(ctx, 31, 0x74CAB4u);
    ctx->pc = 0x74CAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CAACu;
    // 0x74cab0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x74CAACu, 0x74CAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CAB4u;
label_74cab4:
    // 0x74cab4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x74cab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x74cab8: 0xc1d3216  jal         func_74C858
    ctx->pc = 0x74CAB8u;
    SET_GPR_U32(ctx, 31, 0x74CAC0u);
    ctx->pc = 0x74CABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CAB8u;
    // 0x74cabc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74C858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74C858u, 0x74CAB8u, 0x74CAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CAC0u;
label_74cac0:
    // 0x74cac0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x74cac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x74cac4: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x74cac4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x74cac8: 0x2a02001a  slti        $v0, $s0, 0x1A
    ctx->pc = 0x74cac8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x74cacc: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x74CACCu;
    {
        const bool branch_taken_0x74cacc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x74cacc) {
            ctx->pc = 0x74CAA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_74caa0;
        }
    }
    ctx->pc = 0x74CAD4u;
    // 0x74cad4: 0xc204a82  jal         func_812A08
    ctx->pc = 0x74CAD4u;
    SET_GPR_U32(ctx, 31, 0x74CADCu);
    ctx->pc = 0x812A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x812A08u, 0x74CAD4u, 0x74CADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CADCu;
label_74cadc:
    // 0x74cadc: 0xc1db9f2  jal         func_76E7C8
    ctx->pc = 0x74CADCu;
    SET_GPR_U32(ctx, 31, 0x74CAE4u);
    ctx->pc = 0x74CAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74CADCu;
    // 0x74cae0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76E7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76E7C8u, 0x74CADCu, 0x74CAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74CAE4u;
label_74cae4:
    // 0x74cae4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x74cae4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x74cae8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x74cae8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x74caec: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x74caecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x74caf0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x74caf0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x74caf4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x74caf4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x74caf8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x74caf8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x74cafc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x74cafcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x74cb00: 0x3e00008  jr          $ra
    ctx->pc = 0x74CB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74CB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74CB00u;
        // 0x74cb04: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74CB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74CB08u;
}
