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

// Function: FUN_006e85c8
// Address: 0x6e85c8 - 0x6e86f8
void FUN_006e85c8_0x6e85c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006e85c8_0x6e85c8");
#endif

    switch (ctx->pc) {
        case 0x6e85e0u: goto label_6e85e0;
        case 0x6e8604u: goto label_6e8604;
        case 0x6e8620u: goto label_6e8620;
        case 0x6e8630u: goto label_6e8630;
        case 0x6e8644u: goto label_6e8644;
        case 0x6e8654u: goto label_6e8654;
        case 0x6e8670u: goto label_6e8670;
        case 0x6e8680u: goto label_6e8680;
        case 0x6e86a0u: goto label_6e86a0;
        case 0x6e86c4u: goto label_6e86c4;
        case 0x6e86ccu: goto label_6e86cc;
        case 0x6e86e4u: goto label_6e86e4;
        case 0x6e86ecu: goto label_6e86ec;
        default: break;
    }

    ctx->pc = 0x6e85c8u;

    // 0x6e85c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6e85c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6e85cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e85ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e85d0: 0x2785c5f8  addiu       $a1, $gp, -0x3A08
    ctx->pc = 0x6e85d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952440));
    // 0x6e85d4: 0x2786c5fc  addiu       $a2, $gp, -0x3A04
    ctx->pc = 0x6e85d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294952444));
    // 0x6e85d8: 0xc1ba108  jal         func_6E8420
    ctx->pc = 0x6E85D8u;
    SET_GPR_U32(ctx, 31, 0x6E85E0u);
    ctx->pc = 0x6E85DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E85D8u;
    // 0x6e85dc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E8420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8420u, 0x6E85D8u, 0x6E85E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E85E0u;
label_6e85e0:
    // 0x6e85e0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6e85e0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e85e4: 0x240bffff  addiu       $t3, $zero, -0x1
    ctx->pc = 0x6e85e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6e85e8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x6e85e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e85ec: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x6e85ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e85f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e85f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e85f4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6e85f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6e85f8: 0x24050150  addiu       $a1, $zero, 0x150
    ctx->pc = 0x6e85f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 336));
    // 0x6e85fc: 0xc1f34e6  jal         func_7CD398
    ctx->pc = 0x6E85FCu;
    SET_GPR_U32(ctx, 31, 0x6E8604u);
    ctx->pc = 0x6E8600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E85FCu;
    // 0x6e8600: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD398u, 0x6E85FCu, 0x6E8604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8604u;
label_6e8604:
    // 0x6e8604: 0x3c07006e  lui         $a3, 0x6E
    ctx->pc = 0x6e8604u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)110 << 16));
    // 0x6e8608: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e8608u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e860c: 0x24e779f0  addiu       $a3, $a3, 0x79F0
    ctx->pc = 0x6e860cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 31216));
    // 0x6e8610: 0xaf82c600  sw          $v0, -0x3A00($gp)
    ctx->pc = 0x6e8610u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952448), GPR_U32(ctx, 2));
    // 0x6e8614: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x6e8614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6e8618: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x6E8618u;
    SET_GPR_U32(ctx, 31, 0x6E8620u);
    ctx->pc = 0x6E861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8618u;
    // 0x6e861c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x6E8618u, 0x6E8620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8620u;
label_6e8620:
    // 0x6e8620: 0x8f84c5f8  lw          $a0, -0x3A08($gp)
    ctx->pc = 0x6e8620u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952440)));
    // 0x6e8624: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8624u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8628: 0xc1fd2ae  jal         func_7F4AB8
    ctx->pc = 0x6E8628u;
    SET_GPR_U32(ctx, 31, 0x6E8630u);
    ctx->pc = 0x6E862Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8628u;
    // 0x6e862c: 0x8f85c600  lw          $a1, -0x3A00($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952448)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AB8u, 0x6E8628u, 0x6E8630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8630u;
label_6e8630:
    // 0x6e8630: 0x8f84c600  lw          $a0, -0x3A00($gp)
    ctx->pc = 0x6e8630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952448)));
    // 0x6e8634: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6e8634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8638: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x6e8638u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e863c: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x6E863Cu;
    SET_GPR_U32(ctx, 31, 0x6E8644u);
    ctx->pc = 0x6E8640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E863Cu;
    // 0x6e8640: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x6E863Cu, 0x6E8644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8644u;
label_6e8644:
    // 0x6e8644: 0x8f84c5f8  lw          $a0, -0x3A08($gp)
    ctx->pc = 0x6e8644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952440)));
    // 0x6e8648: 0x240531c0  addiu       $a1, $zero, 0x31C0
    ctx->pc = 0x6e8648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12736));
    // 0x6e864c: 0xc1d53d2  jal         func_754F48
    ctx->pc = 0x6E864Cu;
    SET_GPR_U32(ctx, 31, 0x6E8654u);
    ctx->pc = 0x6E8650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E864Cu;
    // 0x6e8650: 0xaf82c604  sw          $v0, -0x39FC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952452), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x754F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754F48u, 0x6E864Cu, 0x6E8654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8654u;
label_6e8654:
    // 0x6e8654: 0x24070007  addiu       $a3, $zero, 0x7
    ctx->pc = 0x6e8654u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6e8658: 0x24080320  addiu       $t0, $zero, 0x320
    ctx->pc = 0x6e8658u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    // 0x6e865c: 0x240900e0  addiu       $t1, $zero, 0xE0
    ctx->pc = 0x6e865cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x6e8660: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x6e8660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6e8664: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x6e8664u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e8668: 0xc1f9008  jal         func_7E4020
    ctx->pc = 0x6E8668u;
    SET_GPR_U32(ctx, 31, 0x6E8670u);
    ctx->pc = 0x6E866Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8668u;
    // 0x6e866c: 0x240600e0  addiu       $a2, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4020u, 0x6E8668u, 0x6E8670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8670u;
label_6e8670:
    // 0x6e8670: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6e8670u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8674: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6e8674u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e8678: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x6E8678u;
    SET_GPR_U32(ctx, 31, 0x6E8680u);
    ctx->pc = 0x6E867Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8678u;
    // 0x6e867c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x6E8678u, 0x6E8680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E8680u;
label_6e8680:
    // 0x6e8680: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x6e8680u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x6e8684: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x6e8684u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6e8688: 0x3c014185  lui         $at, 0x4185
    ctx->pc = 0x6e8688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16773 << 16));
    // 0x6e868c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x6e868cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x6e8690: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x6e8690u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6e8694: 0xaf82c654  sw          $v0, -0x39AC($gp)
    ctx->pc = 0x6e8694u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952532), GPR_U32(ctx, 2));
    // 0x6e8698: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x6E8698u;
    SET_GPR_U32(ctx, 31, 0x6E86A0u);
    ctx->pc = 0x6E869Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E8698u;
    // 0x6e869c: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x6E8698u, 0x6E86A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E86A0u;
label_6e86a0:
    // 0x6e86a0: 0x8f84c654  lw          $a0, -0x39AC($gp)
    ctx->pc = 0x6e86a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    // 0x6e86a4: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x6e86a4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e86a8: 0x2406000a  addiu       $a2, $zero, 0xA
    ctx->pc = 0x6e86a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6e86ac: 0x24080007  addiu       $t0, $zero, 0x7
    ctx->pc = 0x6e86acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x6e86b0: 0x24090320  addiu       $t1, $zero, 0x320
    ctx->pc = 0x6e86b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 800));
    // 0x6e86b4: 0x240a00e0  addiu       $t2, $zero, 0xE0
    ctx->pc = 0x6e86b4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    // 0x6e86b8: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x6e86b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x6e86bc: 0xc1f9018  jal         func_7E4060
    ctx->pc = 0x6E86BCu;
    SET_GPR_U32(ctx, 31, 0x6E86C4u);
    ctx->pc = 0x6E86C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E86BCu;
    // 0x6e86c0: 0x240700e0  addiu       $a3, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4060u, 0x6E86BCu, 0x6E86C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E86C4u;
label_6e86c4:
    // 0x6e86c4: 0xc1b9e1a  jal         func_6E7868
    ctx->pc = 0x6E86C4u;
    SET_GPR_U32(ctx, 31, 0x6E86CCu);
    ctx->pc = 0x6E86C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E86C4u;
    // 0x6e86c8: 0x8f84c654  lw          $a0, -0x39AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E7868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E7868u, 0x6E86C4u, 0x6E86CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E86CCu;
label_6e86cc:
    // 0x6e86cc: 0x8f84c5f8  lw          $a0, -0x3A08($gp)
    ctx->pc = 0x6e86ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952440)));
    // 0x6e86d0: 0x3c060075  lui         $a2, 0x75
    ctx->pc = 0x6e86d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)117 << 16));
    // 0x6e86d4: 0x24c60b90  addiu       $a2, $a2, 0xB90
    ctx->pc = 0x6e86d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2960));
    // 0x6e86d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6e86d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6e86dc: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x6E86DCu;
    SET_GPR_U32(ctx, 31, 0x6E86E4u);
    ctx->pc = 0x6E86E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E86DCu;
    // 0x6e86e0: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x6E86DCu, 0x6E86E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E86E4u;
label_6e86e4:
    // 0x6e86e4: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x6E86E4u;
    SET_GPR_U32(ctx, 31, 0x6E86ECu);
    ctx->pc = 0x6E86E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E86E4u;
    // 0x6e86e8: 0x8f84c654  lw          $a0, -0x39AC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952532)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6E86E4u, 0x6E86ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E86ECu;
label_6e86ec:
    // 0x6e86ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e86ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e86f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6E86F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E86F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E86F0u;
        // 0x6e86f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E86F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E86F8u;
}
