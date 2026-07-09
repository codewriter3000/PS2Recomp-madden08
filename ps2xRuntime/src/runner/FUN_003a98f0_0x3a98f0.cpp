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

// Function: FUN_003a98f0
// Address: 0x3a98f0 - 0x3a9a98
void FUN_003a98f0_0x3a98f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a98f0_0x3a98f0");
#endif

    switch (ctx->pc) {
        case 0x3a9938u: goto label_3a9938;
        case 0x3a9948u: goto label_3a9948;
        case 0x3a9958u: goto label_3a9958;
        case 0x3a9964u: goto label_3a9964;
        case 0x3a9980u: goto label_3a9980;
        case 0x3a998cu: goto label_3a998c;
        case 0x3a99a8u: goto label_3a99a8;
        case 0x3a99c0u: goto label_3a99c0;
        case 0x3a99d8u: goto label_3a99d8;
        case 0x3a99f0u: goto label_3a99f0;
        case 0x3a9a14u: goto label_3a9a14;
        case 0x3a9a24u: goto label_3a9a24;
        case 0x3a9a4cu: goto label_3a9a4c;
        default: break;
    }

    ctx->pc = 0x3a98f0u;

    // 0x3a98f0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x3a98f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x3a98f4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x3a98f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x3a98f8: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x3a98f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x3a98fc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3a98fcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9900: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x3a9900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x3a9904: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x3a9904u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9908: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x3a9908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x3a990c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3a990cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9910: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x3a9910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x3a9914: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a9914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9918: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x3a9918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x3a991c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3a991cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3a9920: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x3a9920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x3a9924: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x3a9924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x3a9928: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x3a9928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x3a992c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3a992cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3a9930: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3A9930u;
    SET_GPR_U32(ctx, 31, 0x3A9938u);
    ctx->pc = 0x3A9934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9930u;
    // 0x3a9934: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A9930u, 0x3A9938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9938u;
label_3a9938:
    // 0x3a9938: 0x27a40004  addiu       $a0, $sp, 0x4
    ctx->pc = 0x3a9938u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x3a993c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3a993cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3a9940: 0xc0eafda  jal         func_3ABF68
    ctx->pc = 0x3A9940u;
    SET_GPR_U32(ctx, 31, 0x3A9948u);
    ctx->pc = 0x3A9944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9940u;
    // 0x3a9944: 0x80b02d  daddu       $s6, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF68u, 0x3A9940u, 0x3A9948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9948u;
label_3a9948:
    // 0x3a9948: 0x27a40008  addiu       $a0, $sp, 0x8
    ctx->pc = 0x3a9948u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x3a994c: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x3a994cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x3a9950: 0xc0eafba  jal         func_3ABEE8
    ctx->pc = 0x3A9950u;
    SET_GPR_U32(ctx, 31, 0x3A9958u);
    ctx->pc = 0x3A9954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9950u;
    // 0x3a9954: 0x80b82d  daddu       $s7, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABEE8u, 0x3A9950u, 0x3A9958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9958u;
label_3a9958:
    // 0x3a9958: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x3a9958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3a995c: 0xc0e3c76  jal         func_38F1D8
    ctx->pc = 0x3A995Cu;
    SET_GPR_U32(ctx, 31, 0x3A9964u);
    ctx->pc = 0x3A9960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A995Cu;
    // 0x3a9960: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F1D8u, 0x3A995Cu, 0x3A9964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9964u;
label_3a9964:
    // 0x3a9964: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x3a9964u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3a9968: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x3A9968u;
    {
        const bool branch_taken_0x3a9968 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A996Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9968u;
        // 0x3a996c: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9968) {
            ctx->pc = 0x3A9A38u;
            goto label_3a9a38;
        }
    }
    ctx->pc = 0x3A9970u;
    // 0x3a9970: 0x27b30014  addiu       $s3, $sp, 0x14
    ctx->pc = 0x3a9970u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x3a9974: 0x27b20018  addiu       $s2, $sp, 0x18
    ctx->pc = 0x3a9974u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x3a9978: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3a9978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a997c: 0x0  nop
    ctx->pc = 0x3a997cu;
    // NOP
label_3a9980:
    // 0x3a9980: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a9980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9984: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A9984u;
    SET_GPR_U32(ctx, 31, 0x3A998Cu);
    ctx->pc = 0x3A9988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9984u;
    // 0x3a9988: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A9984u, 0x3A998Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A998Cu;
label_3a998c:
    // 0x3a998c: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x3a998cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x3a9990: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3a9990u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9994: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x3a9994u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a9998: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3a9998u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a999c: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x3a999cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x3a99a0: 0xc0e3c8e  jal         func_38F238
    ctx->pc = 0x3A99A0u;
    SET_GPR_U32(ctx, 31, 0x3A99A8u);
    ctx->pc = 0x3A99A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A99A0u;
    // 0x3a99a4: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F238u, 0x3A99A0u, 0x3A99A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A99A8u;
label_3a99a8:
    // 0x3a99a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3A99A8u;
    {
        const bool branch_taken_0x3a99a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A99ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A99A8u;
        // 0x3a99ac: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a99a8) {
            ctx->pc = 0x3A99E0u;
            goto label_3a99e0;
        }
    }
    ctx->pc = 0x3A99B0u;
    // 0x3a99b0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a99b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a99b4: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x3a99b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a99b8: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A99B8u;
    SET_GPR_U32(ctx, 31, 0x3A99C0u);
    ctx->pc = 0x3A99BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A99B8u;
    // 0x3a99bc: 0x26300001  addiu       $s0, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A99B8u, 0x3A99C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A99C0u;
label_3a99c0:
    // 0x3a99c0: 0x2e220009  sltiu       $v0, $s1, 0x9
    ctx->pc = 0x3a99c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x3a99c4: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3A99C4u;
    {
        const bool branch_taken_0x3a99c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A99C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A99C4u;
        // 0x3a99c8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a99c4) {
            ctx->pc = 0x3A9A14u;
            goto label_3a9a14;
        }
    }
    ctx->pc = 0x3A99CCu;
    // 0x3a99cc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a99ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a99d0: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x3A99D0u;
    SET_GPR_U32(ctx, 31, 0x3A99D8u);
    ctx->pc = 0x3A99D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A99D0u;
    // 0x3a99d4: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3A99D0u, 0x3A99D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A99D8u;
label_3a99d8:
    // 0x3a99d8: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3A99D8u;
    {
        const bool branch_taken_0x3a99d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A99DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A99D8u;
        // 0x3a99dc: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a99d8) {
            ctx->pc = 0x3A9A18u;
            goto label_3a9a18;
        }
    }
    ctx->pc = 0x3A99E0u;
label_3a99e0:
    // 0x3a99e0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x3a99e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a99e4: 0x26300001  addiu       $s0, $s1, 0x1
    ctx->pc = 0x3a99e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3a99e8: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3A99E8u;
    SET_GPR_U32(ctx, 31, 0x3A99F0u);
    ctx->pc = 0x3A99ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A99E8u;
    // 0x3a99ec: 0x8f853060  lw          $a1, 0x3060($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12384)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3A99E8u, 0x3A99F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A99F0u;
label_3a99f0:
    // 0x3a99f0: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x3A99F0u;
    {
        const bool branch_taken_0x3a99f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3a99f0) {
            ctx->pc = 0x3A99F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A99F0u;
            // 0x3a99f4: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A9A18u;
            goto label_3a9a18;
        }
    }
    ctx->pc = 0x3A99F8u;
    // 0x3a99f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a99f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a99fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a99fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9a00: 0x24421540  addiu       $v0, $v0, 0x1540
    ctx->pc = 0x3a9a00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5440));
    // 0x3a9a04: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3a9a04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9a08: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x3a9a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x3a9a0c: 0xc0eafe8  jal         func_3ABFA0
    ctx->pc = 0x3A9A0Cu;
    SET_GPR_U32(ctx, 31, 0x3A9A14u);
    ctx->pc = 0x3A9A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9A0Cu;
    // 0x3a9a10: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABFA0u, 0x3A9A0Cu, 0x3A9A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9A14u;
label_3a9a14:
    // 0x3a9a14: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x3a9a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_3a9a18:
    // 0x3a9a18: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x3a9a18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9a1c: 0xc0e3c76  jal         func_38F1D8
    ctx->pc = 0x3A9A1Cu;
    SET_GPR_U32(ctx, 31, 0x3A9A24u);
    ctx->pc = 0x3A9A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9A1Cu;
    // 0x3a9a20: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F1D8u, 0x3A9A1Cu, 0x3A9A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9A24u;
label_3a9a24:
    // 0x3a9a24: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A9A24u;
    {
        const bool branch_taken_0x3a9a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A9A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9A24u;
        // 0x3a9a28: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9a24) {
            ctx->pc = 0x3A9A38u;
            goto label_3a9a38;
        }
    }
    ctx->pc = 0x3A9A2Cu;
    // 0x3a9a2c: 0x2e02000a  sltiu       $v0, $s0, 0xA
    ctx->pc = 0x3a9a2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x3a9a30: 0x1440ffd3  bnez        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x3A9A30u;
    {
        const bool branch_taken_0x3a9a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A9A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9A30u;
        // 0x3a9a34: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a9a30) {
            ctx->pc = 0x3A9980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3a9980;
        }
    }
    ctx->pc = 0x3A9A38u;
label_3a9a38:
    // 0x3a9a38: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3a9a38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9a3c: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x3a9a3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9a40: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x3a9a40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x3a9a44: 0xc0eafc8  jal         func_3ABF20
    ctx->pc = 0x3A9A44u;
    SET_GPR_U32(ctx, 31, 0x3A9A4Cu);
    ctx->pc = 0x3A9A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A9A44u;
    // 0x3a9a48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABF20u, 0x3A9A44u, 0x3A9A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A9A4Cu;
label_3a9a4c:
    // 0x3a9a4c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x3a9a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a9a50: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x3a9a50u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a9a54: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x3a9a54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x3a9a58: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x3a9a58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3a9a5c: 0xaea30000  sw          $v1, 0x0($s5)
    ctx->pc = 0x3a9a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 3));
    // 0x3a9a60: 0xaea40004  sw          $a0, 0x4($s5)
    ctx->pc = 0x3a9a60u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 4), GPR_U32(ctx, 4));
    // 0x3a9a64: 0xaea50008  sw          $a1, 0x8($s5)
    ctx->pc = 0x3a9a64u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 8), GPR_U32(ctx, 5));
    // 0x3a9a68: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x3a9a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3a9a6c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x3a9a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3a9a70: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x3a9a70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3a9a74: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x3a9a74u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3a9a78: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x3a9a78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3a9a7c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x3a9a7cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3a9a80: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x3a9a80u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3a9a84: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x3a9a84u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3a9a88: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x3a9a88u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3a9a8c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3a9a8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3a9a90: 0x3e00008  jr          $ra
    ctx->pc = 0x3A9A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A9A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A9A90u;
        // 0x3a9a94: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A9A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A9A98u;
}
