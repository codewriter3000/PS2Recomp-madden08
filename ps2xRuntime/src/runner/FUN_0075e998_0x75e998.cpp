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

// Function: FUN_0075e998
// Address: 0x75e998 - 0x75edd0
void FUN_0075e998_0x75e998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0075e998_0x75e998");
#endif

    switch (ctx->pc) {
        case 0x75e9f0u: goto label_75e9f0;
        case 0x75ea08u: goto label_75ea08;
        case 0x75ea24u: goto label_75ea24;
        case 0x75ea40u: goto label_75ea40;
        case 0x75ea48u: goto label_75ea48;
        case 0x75ea60u: goto label_75ea60;
        case 0x75ea78u: goto label_75ea78;
        case 0x75ea90u: goto label_75ea90;
        case 0x75eab0u: goto label_75eab0;
        case 0x75ead8u: goto label_75ead8;
        case 0x75eb00u: goto label_75eb00;
        case 0x75eb28u: goto label_75eb28;
        case 0x75eb48u: goto label_75eb48;
        case 0x75eb64u: goto label_75eb64;
        case 0x75eb78u: goto label_75eb78;
        case 0x75eb98u: goto label_75eb98;
        case 0x75ebb0u: goto label_75ebb0;
        case 0x75ebbcu: goto label_75ebbc;
        case 0x75ebccu: goto label_75ebcc;
        case 0x75ebd8u: goto label_75ebd8;
        case 0x75ebf4u: goto label_75ebf4;
        case 0x75ec00u: goto label_75ec00;
        case 0x75ec1cu: goto label_75ec1c;
        case 0x75ec28u: goto label_75ec28;
        case 0x75ec44u: goto label_75ec44;
        case 0x75ec68u: goto label_75ec68;
        case 0x75ec84u: goto label_75ec84;
        case 0x75eca8u: goto label_75eca8;
        case 0x75ecd0u: goto label_75ecd0;
        case 0x75ecdcu: goto label_75ecdc;
        case 0x75ecf8u: goto label_75ecf8;
        case 0x75ed1cu: goto label_75ed1c;
        case 0x75ed38u: goto label_75ed38;
        case 0x75ed5cu: goto label_75ed5c;
        case 0x75ed84u: goto label_75ed84;
        case 0x75ed8cu: goto label_75ed8c;
        default: break;
    }

    ctx->pc = 0x75e998u;

    // 0x75e998: 0x27bdf940  addiu       $sp, $sp, -0x6C0
    ctx->pc = 0x75e998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965568));
    // 0x75e99c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75e99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75e9a0: 0x7fb10640  sq          $s1, 0x640($sp)
    ctx->pc = 0x75e9a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 17));
    // 0x75e9a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75e9a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e9a8: 0x7fb00650  sq          $s0, 0x650($sp)
    ctx->pc = 0x75e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), GPR_VEC(ctx, 16));
    // 0x75e9ac: 0xffbf0630  sd          $ra, 0x630($sp)
    ctx->pc = 0x75e9acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 31));
    // 0x75e9b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75e9b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e9b4: 0xe7bf06b8  swc1        $f31, 0x6B8($sp)
    ctx->pc = 0x75e9b4u;
    { float f = ctx->f[31]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1720), bits); }
    // 0x75e9b8: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x75e9b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x75e9bc: 0xe7be06b0  swc1        $f30, 0x6B0($sp)
    ctx->pc = 0x75e9bcu;
    { float f = ctx->f[30]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1712), bits); }
    // 0x75e9c0: 0xe7bd06a8  swc1        $f29, 0x6A8($sp)
    ctx->pc = 0x75e9c0u;
    { float f = ctx->f[29]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1704), bits); }
    // 0x75e9c4: 0xe7bc06a0  swc1        $f28, 0x6A0($sp)
    ctx->pc = 0x75e9c4u;
    { float f = ctx->f[28]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1696), bits); }
    // 0x75e9c8: 0xe7bb0698  swc1        $f27, 0x698($sp)
    ctx->pc = 0x75e9c8u;
    { float f = ctx->f[27]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1688), bits); }
    // 0x75e9cc: 0xe7ba0690  swc1        $f26, 0x690($sp)
    ctx->pc = 0x75e9ccu;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1680), bits); }
    // 0x75e9d0: 0xe7b90688  swc1        $f25, 0x688($sp)
    ctx->pc = 0x75e9d0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1672), bits); }
    // 0x75e9d4: 0xe7b80680  swc1        $f24, 0x680($sp)
    ctx->pc = 0x75e9d4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1664), bits); }
    // 0x75e9d8: 0xe7b70678  swc1        $f23, 0x678($sp)
    ctx->pc = 0x75e9d8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1656), bits); }
    // 0x75e9dc: 0xe7b60670  swc1        $f22, 0x670($sp)
    ctx->pc = 0x75e9dcu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1648), bits); }
    // 0x75e9e0: 0xe7b50668  swc1        $f21, 0x668($sp)
    ctx->pc = 0x75e9e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1640), bits); }
    // 0x75e9e4: 0xe7b40660  swc1        $f20, 0x660($sp)
    ctx->pc = 0x75e9e4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 1632), bits); }
    // 0x75e9e8: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x75E9E8u;
    SET_GPR_U32(ctx, 31, 0x75E9F0u);
    ctx->pc = 0x75E9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75E9E8u;
    // 0x75e9ec: 0xa382d184  sb          $v0, -0x2E7C($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955396), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x75E9E8u, 0x75E9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75E9F0u;
label_75e9f0:
    // 0x75e9f0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75e9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75e9f4: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x75e9f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x75e9f8: 0x2406002e  addiu       $a2, $zero, 0x2E
    ctx->pc = 0x75e9f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x75e9fc: 0x24070032  addiu       $a3, $zero, 0x32
    ctx->pc = 0x75e9fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x75ea00: 0xc1d744a  jal         func_75D128
    ctx->pc = 0x75EA00u;
    SET_GPR_U32(ctx, 31, 0x75EA08u);
    ctx->pc = 0x75EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EA00u;
    // 0x75ea04: 0x3c080002  lui         $t0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D128u, 0x75EA00u, 0x75EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EA08u;
label_75ea08:
    // 0x75ea08: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75ea08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75ea0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ea0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea10: 0x34a50406  ori         $a1, $a1, 0x406
    ctx->pc = 0x75ea10u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1030);
    // 0x75ea14: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x75ea14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x75ea18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75ea18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea1c: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EA1Cu;
    SET_GPR_U32(ctx, 31, 0x75EA24u);
    ctx->pc = 0x75EA20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EA1Cu;
    // 0x75ea20: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EA1Cu, 0x75EA24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EA24u;
label_75ea24:
    // 0x75ea24: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75ea24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75ea28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ea28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea2c: 0x34a50406  ori         $a1, $a1, 0x406
    ctx->pc = 0x75ea2cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1030);
    // 0x75ea30: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x75ea30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75ea34: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x75ea34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75ea38: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EA38u;
    SET_GPR_U32(ctx, 31, 0x75EA40u);
    ctx->pc = 0x75EA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EA38u;
    // 0x75ea3c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EA38u, 0x75EA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EA40u;
label_75ea40:
    // 0x75ea40: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75ea40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75ea44: 0x0  nop
    ctx->pc = 0x75ea44u;
    // NOP
label_75ea48:
    // 0x75ea48: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ea48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea4c: 0x34a50202  ori         $a1, $a1, 0x202
    ctx->pc = 0x75ea4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)514);
    // 0x75ea50: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75ea50u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75ea54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea58: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EA58u;
    SET_GPR_U32(ctx, 31, 0x75EA60u);
    ctx->pc = 0x75EA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EA58u;
    // 0x75ea5c: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EA58u, 0x75EA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EA60u;
label_75ea60:
    // 0x75ea60: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x75ea60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x75ea64: 0x601fff8  bgez        $s0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x75EA64u;
    {
        const bool branch_taken_0x75ea64 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x75EA68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75EA64u;
        // 0x75ea68: 0x3c050100  lui         $a1, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ea64) {
            ctx->pc = 0x75EA48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75ea48;
        }
    }
    ctx->pc = 0x75EA6Cu;
    // 0x75ea6c: 0x24100013  addiu       $s0, $zero, 0x13
    ctx->pc = 0x75ea6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x75ea70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ea70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea74: 0x0  nop
    ctx->pc = 0x75ea74u;
    // NOP
label_75ea78:
    // 0x75ea78: 0x24050402  addiu       $a1, $zero, 0x402
    ctx->pc = 0x75ea78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1026));
    // 0x75ea7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75ea7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea80: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75ea80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ea84: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x75ea84u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x75ea88: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EA88u;
    SET_GPR_U32(ctx, 31, 0x75EA90u);
    ctx->pc = 0x75EA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EA88u;
    // 0x75ea8c: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EA88u, 0x75EA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EA90u;
label_75ea90:
    // 0x75ea90: 0x601fff9  bgez        $s0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x75EA90u;
    {
        const bool branch_taken_0x75ea90 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x75EA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75EA90u;
        // 0x75ea94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75ea90) {
            ctx->pc = 0x75EA78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_75ea78;
        }
    }
    ctx->pc = 0x75EA98u;
    // 0x75ea98: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75ea98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75ea9c: 0x34a50402  ori         $a1, $a1, 0x402
    ctx->pc = 0x75ea9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1026);
    // 0x75eaa0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75eaa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eaa4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75eaa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eaa8: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EAA8u;
    SET_GPR_U32(ctx, 31, 0x75EAB0u);
    ctx->pc = 0x75EAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EAA8u;
    // 0x75eaac: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EAA8u, 0x75EAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EAB0u;
label_75eab0:
    // 0x75eab0: 0x3c013fcc  lui         $at, 0x3FCC
    ctx->pc = 0x75eab0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16332 << 16));
    // 0x75eab4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x75eab4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x75eab8: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x75eab8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x75eabc: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75eabcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75eac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75eac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eac4: 0x34a50402  ori         $a1, $a1, 0x402
    ctx->pc = 0x75eac4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1026);
    // 0x75eac8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75eac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eacc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75eaccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ead0: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EAD0u;
    SET_GPR_U32(ctx, 31, 0x75EAD8u);
    ctx->pc = 0x75EAD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EAD0u;
    // 0x75ead4: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EAD0u, 0x75EAD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EAD8u;
label_75ead8:
    // 0x75ead8: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x75ead8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x75eadc: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x75eadcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x75eae0: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x75eae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x75eae4: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75eae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75eae8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75eae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eaec: 0x34a50402  ori         $a1, $a1, 0x402
    ctx->pc = 0x75eaecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1026);
    // 0x75eaf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75eaf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eaf4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75eaf4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eaf8: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EAF8u;
    SET_GPR_U32(ctx, 31, 0x75EB00u);
    ctx->pc = 0x75EAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EAF8u;
    // 0x75eafc: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EAF8u, 0x75EB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EB00u;
label_75eb00:
    // 0x75eb00: 0x3c01c1f5  lui         $at, 0xC1F5
    ctx->pc = 0x75eb00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49653 << 16));
    // 0x75eb04: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75eb04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75eb08: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x75eb08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x75eb0c: 0x3c050100  lui         $a1, 0x100
    ctx->pc = 0x75eb0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    // 0x75eb10: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75eb10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eb14: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x75eb14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eb18: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x75eb18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eb1c: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x75eb1cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x75eb20: 0xc1d74ae  jal         func_75D2B8
    ctx->pc = 0x75EB20u;
    SET_GPR_U32(ctx, 31, 0x75EB28u);
    ctx->pc = 0x75EB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EB20u;
    // 0x75eb24: 0x34a50402  ori         $a1, $a1, 0x402 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)1026);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D2B8u, 0x75EB20u, 0x75EB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EB28u;
label_75eb28:
    // 0x75eb28: 0x3c0141f5  lui         $at, 0x41F5
    ctx->pc = 0x75eb28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16885 << 16));
    // 0x75eb2c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x75eb2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x75eb30: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x75eb30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x75eb34: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x75eb34u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x75eb38: 0x3c014280  lui         $at, 0x4280
    ctx->pc = 0x75eb38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17024 << 16));
    // 0x75eb3c: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x75eb3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x75eb40: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75EB40u;
    SET_GPR_U32(ctx, 31, 0x75EB48u);
    ctx->pc = 0x75EB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EB40u;
    // 0x75eb44: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75EB40u, 0x75EB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EB48u;
label_75eb48:
    // 0x75eb48: 0x3c01c280  lui         $at, 0xC280
    ctx->pc = 0x75eb48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49792 << 16));
    // 0x75eb4c: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x75eb4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x75eb50: 0x3c01c1a3  lui         $at, 0xC1A3
    ctx->pc = 0x75eb50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49571 << 16));
    // 0x75eb54: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x75eb54u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x75eb58: 0x4481d800  mtc1        $at, $f27
    ctx->pc = 0x75eb58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[27], &bits, sizeof(bits)); }
    // 0x75eb5c: 0xc1d795a  jal         func_75E568
    ctx->pc = 0x75EB5Cu;
    SET_GPR_U32(ctx, 31, 0x75EB64u);
    ctx->pc = 0x75EB60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EB5Cu;
    // 0x75eb60: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E568u, 0x75EB5Cu, 0x75EB64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EB64u;
label_75eb64:
    // 0x75eb64: 0x3c01c188  lui         $at, 0xC188
    ctx->pc = 0x75eb64u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49544 << 16));
    // 0x75eb68: 0x4481f000  mtc1        $at, $f30
    ctx->pc = 0x75eb68u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[30], &bits, sizeof(bits)); }
    // 0x75eb6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75eb6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75eb70: 0xc1d787e  jal         func_75E1F8
    ctx->pc = 0x75EB70u;
    SET_GPR_U32(ctx, 31, 0x75EB78u);
    ctx->pc = 0x75EB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EB70u;
    // 0x75eb74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75E1F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75E1F8u, 0x75EB70u, 0x75EB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EB78u;
label_75eb78:
    // 0x75eb78: 0x3c014188  lui         $at, 0x4188
    ctx->pc = 0x75eb78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16776 << 16));
    // 0x75eb7c: 0x4481e000  mtc1        $at, $f28
    ctx->pc = 0x75eb7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[28], &bits, sizeof(bits)); }
    // 0x75eb80: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x75eb80u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x75eb84: 0x3c0141a3  lui         $at, 0x41A3
    ctx->pc = 0x75eb84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16803 << 16));
    // 0x75eb88: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x75eb88u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x75eb8c: 0x4481e800  mtc1        $at, $f29
    ctx->pc = 0x75eb8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[29], &bits, sizeof(bits)); }
    // 0x75eb90: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75EB90u;
    SET_GPR_U32(ctx, 31, 0x75EB98u);
    ctx->pc = 0x75EB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EB90u;
    // 0x75eb94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75EB90u, 0x75EB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EB98u;
label_75eb98:
    // 0x75eb98: 0x3c014108  lui         $at, 0x4108
    ctx->pc = 0x75eb98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16648 << 16));
    // 0x75eb9c: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x75eb9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x75eba0: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x75eba0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x75eba4: 0x4481f800  mtc1        $at, $f31
    ctx->pc = 0x75eba4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[31], &bits, sizeof(bits)); }
    // 0x75eba8: 0xc1d7794  jal         func_75DE50
    ctx->pc = 0x75EBA8u;
    SET_GPR_U32(ctx, 31, 0x75EBB0u);
    ctx->pc = 0x75EBACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EBA8u;
    // 0x75ebac: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DE50u, 0x75EBA8u, 0x75EBB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EBB0u;
label_75ebb0:
    // 0x75ebb0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x75ebb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x75ebb4: 0xc1d7532  jal         func_75D4C8
    ctx->pc = 0x75EBB4u;
    SET_GPR_U32(ctx, 31, 0x75EBBCu);
    ctx->pc = 0x75EBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EBB4u;
    // 0x75ebb8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D4C8u, 0x75EBB4u, 0x75EBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EBBCu;
label_75ebbc:
    // 0x75ebbc: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x75ebbcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x75ebc0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ebc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ebc4: 0xc1d751a  jal         func_75D468
    ctx->pc = 0x75EBC4u;
    SET_GPR_U32(ctx, 31, 0x75EBCCu);
    ctx->pc = 0x75EBC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EBC4u;
    // 0x75ebc8: 0x24a57c88  addiu       $a1, $a1, 0x7C88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D468u, 0x75EBC4u, 0x75EBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EBCCu;
label_75ebcc:
    // 0x75ebcc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ebccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ebd0: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75EBD0u;
    SET_GPR_U32(ctx, 31, 0x75EBD8u);
    ctx->pc = 0x75EBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EBD0u;
    // 0x75ebd4: 0x24050029  addiu       $a1, $zero, 0x29 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75EBD0u, 0x75EBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EBD8u;
label_75ebd8:
    // 0x75ebd8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ebd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ebdc: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x75ebdcu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x75ebe0: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75ebe0u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75ebe4: 0x4600d386  mov.s       $f14, $f26
    ctx->pc = 0x75ebe4u;
    ctx->f[14] = FPU_MOV_S(ctx->f[26]);
    // 0x75ebe8: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ebe8u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ebec: 0xc1d76c6  jal         func_75DB18
    ctx->pc = 0x75EBECu;
    SET_GPR_U32(ctx, 31, 0x75EBF4u);
    ctx->pc = 0x75EBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EBECu;
    // 0x75ebf0: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DB18u, 0x75EBECu, 0x75EBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EBF4u;
label_75ebf4:
    // 0x75ebf4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ebf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ebf8: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75EBF8u;
    SET_GPR_U32(ctx, 31, 0x75EC00u);
    ctx->pc = 0x75EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EBF8u;
    // 0x75ebfc: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75EBF8u, 0x75EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EC00u;
label_75ec00:
    // 0x75ec00: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ec00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ec04: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x75ec04u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x75ec08: 0x4600bb46  mov.s       $f13, $f23
    ctx->pc = 0x75ec08u;
    ctx->f[13] = FPU_MOV_S(ctx->f[23]);
    // 0x75ec0c: 0x4600cb86  mov.s       $f14, $f25
    ctx->pc = 0x75ec0cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[25]);
    // 0x75ec10: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ec10u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ec14: 0xc1d76c6  jal         func_75DB18
    ctx->pc = 0x75EC14u;
    SET_GPR_U32(ctx, 31, 0x75EC1Cu);
    ctx->pc = 0x75EC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EC14u;
    // 0x75ec18: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DB18u, 0x75EC14u, 0x75EC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EC1Cu;
label_75ec1c:
    // 0x75ec1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ec1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ec20: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75EC20u;
    SET_GPR_U32(ctx, 31, 0x75EC28u);
    ctx->pc = 0x75EC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EC20u;
    // 0x75ec24: 0x2405002a  addiu       $a1, $zero, 0x2A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75EC20u, 0x75EC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EC28u;
label_75ec28:
    // 0x75ec28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ec28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ec2c: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75ec2cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75ec30: 0x4600db46  mov.s       $f13, $f27
    ctx->pc = 0x75ec30u;
    ctx->f[13] = FPU_MOV_S(ctx->f[27]);
    // 0x75ec34: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x75ec34u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x75ec38: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ec38u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ec3c: 0xc1d7700  jal         func_75DC00
    ctx->pc = 0x75EC3Cu;
    SET_GPR_U32(ctx, 31, 0x75EC44u);
    ctx->pc = 0x75EC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EC3Cu;
    // 0x75ec40: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DC00u, 0x75EC3Cu, 0x75EC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EC44u;
label_75ec44:
    // 0x75ec44: 0x3c01c21a  lui         $at, 0xC21A
    ctx->pc = 0x75ec44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49690 << 16));
    // 0x75ec48: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x75ec48u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x75ec4c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75ec4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75ec50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ec50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ec54: 0x4600f306  mov.s       $f12, $f30
    ctx->pc = 0x75ec54u;
    ctx->f[12] = FPU_MOV_S(ctx->f[30]);
    // 0x75ec58: 0x4600e346  mov.s       $f13, $f28
    ctx->pc = 0x75ec58u;
    ctx->f[13] = FPU_MOV_S(ctx->f[28]);
    // 0x75ec5c: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ec5cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ec60: 0xc1d7700  jal         func_75DC00
    ctx->pc = 0x75EC60u;
    SET_GPR_U32(ctx, 31, 0x75EC68u);
    ctx->pc = 0x75EC64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EC60u;
    // 0x75ec64: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DC00u, 0x75EC60u, 0x75EC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EC68u;
label_75ec68:
    // 0x75ec68: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ec68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ec6c: 0x4600eb06  mov.s       $f12, $f29
    ctx->pc = 0x75ec6cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[29]);
    // 0x75ec70: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x75ec70u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x75ec74: 0x4600b386  mov.s       $f14, $f22
    ctx->pc = 0x75ec74u;
    ctx->f[14] = FPU_MOV_S(ctx->f[22]);
    // 0x75ec78: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ec78u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ec7c: 0xc1d7700  jal         func_75DC00
    ctx->pc = 0x75EC7Cu;
    SET_GPR_U32(ctx, 31, 0x75EC84u);
    ctx->pc = 0x75EC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75EC7Cu;
    // 0x75ec80: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DC00u, 0x75EC7Cu, 0x75EC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75EC84u;
label_75ec84:
    // 0x75ec84: 0x3c05004d  lui         $a1, 0x4D
    ctx->pc = 0x75ec84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)77 << 16));
    // 0x75ec88: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ec88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ec8c: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x75ec8cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x75ec90: 0x4600fb46  mov.s       $f13, $f31
    ctx->pc = 0x75ec90u;
    ctx->f[13] = FPU_MOV_S(ctx->f[31]);
    // 0x75ec94: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75ec94u;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75ec98: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ec98u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ec9c: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x75ec9cu;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x75eca0: 0xc1d773a  jal         func_75DCE8
    ctx->pc = 0x75ECA0u;
    SET_GPR_U32(ctx, 31, 0x75ECA8u);
    ctx->pc = 0x75ECA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ECA0u;
    // 0x75eca4: 0x34a51eb8  ori         $a1, $a1, 0x1EB8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)7864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DCE8u, 0x75ECA0u, 0x75ECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ECA8u;
label_75eca8:
    // 0x75eca8: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x75eca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x75ecac: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75ecacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75ecb0: 0x3c050032  lui         $a1, 0x32
    ctx->pc = 0x75ecb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)50 << 16));
    // 0x75ecb4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ecb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ecb8: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x75ecb8u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x75ecbc: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75ecbcu;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75ecc0: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ecc0u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ecc4: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x75ecc4u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x75ecc8: 0xc1d773a  jal         func_75DCE8
    ctx->pc = 0x75ECC8u;
    SET_GPR_U32(ctx, 31, 0x75ECD0u);
    ctx->pc = 0x75ECCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ECC8u;
    // 0x75eccc: 0x34a5e148  ori         $a1, $a1, 0xE148 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)57672);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DCE8u, 0x75ECC8u, 0x75ECD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ECD0u;
label_75ecd0:
    // 0x75ecd0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ecd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ecd4: 0xc1d7508  jal         func_75D420
    ctx->pc = 0x75ECD4u;
    SET_GPR_U32(ctx, 31, 0x75ECDCu);
    ctx->pc = 0x75ECD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ECD4u;
    // 0x75ecd8: 0x2405002b  addiu       $a1, $zero, 0x2B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D420u, 0x75ECD4u, 0x75ECDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ECDCu;
label_75ecdc:
    // 0x75ecdc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ecdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ece0: 0x4600cb06  mov.s       $f12, $f25
    ctx->pc = 0x75ece0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[25]);
    // 0x75ece4: 0x4600db46  mov.s       $f13, $f27
    ctx->pc = 0x75ece4u;
    ctx->f[13] = FPU_MOV_S(ctx->f[27]);
    // 0x75ece8: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x75ece8u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x75ecec: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ececu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ecf0: 0xc1d7700  jal         func_75DC00
    ctx->pc = 0x75ECF0u;
    SET_GPR_U32(ctx, 31, 0x75ECF8u);
    ctx->pc = 0x75ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ECF0u;
    // 0x75ecf4: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DC00u, 0x75ECF0u, 0x75ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ECF8u;
label_75ecf8:
    // 0x75ecf8: 0x3c01421a  lui         $at, 0x421A
    ctx->pc = 0x75ecf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16922 << 16));
    // 0x75ecfc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x75ecfcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x75ed00: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x75ed00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x75ed04: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ed04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ed08: 0x4600f306  mov.s       $f12, $f30
    ctx->pc = 0x75ed08u;
    ctx->f[12] = FPU_MOV_S(ctx->f[30]);
    // 0x75ed0c: 0x4600e346  mov.s       $f13, $f28
    ctx->pc = 0x75ed0cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[28]);
    // 0x75ed10: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ed10u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ed14: 0xc1d7700  jal         func_75DC00
    ctx->pc = 0x75ED14u;
    SET_GPR_U32(ctx, 31, 0x75ED1Cu);
    ctx->pc = 0x75ED18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ED14u;
    // 0x75ed18: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DC00u, 0x75ED14u, 0x75ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ED1Cu;
label_75ed1c:
    // 0x75ed1c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ed1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ed20: 0x4600eb06  mov.s       $f12, $f29
    ctx->pc = 0x75ed20u;
    ctx->f[12] = FPU_MOV_S(ctx->f[29]);
    // 0x75ed24: 0x4600d346  mov.s       $f13, $f26
    ctx->pc = 0x75ed24u;
    ctx->f[13] = FPU_MOV_S(ctx->f[26]);
    // 0x75ed28: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x75ed28u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x75ed2c: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ed2cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ed30: 0xc1d7700  jal         func_75DC00
    ctx->pc = 0x75ED30u;
    SET_GPR_U32(ctx, 31, 0x75ED38u);
    ctx->pc = 0x75ED34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ED30u;
    // 0x75ed34: 0x4600a406  mov.s       $f16, $f20 (Delay Slot)
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DC00u, 0x75ED30u, 0x75ED38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ED38u;
label_75ed38:
    // 0x75ed38: 0x3c05ffb2  lui         $a1, 0xFFB2
    ctx->pc = 0x75ed38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65458 << 16));
    // 0x75ed3c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ed3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ed40: 0x4600fb46  mov.s       $f13, $f31
    ctx->pc = 0x75ed40u;
    ctx->f[13] = FPU_MOV_S(ctx->f[31]);
    // 0x75ed44: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x75ed44u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x75ed48: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75ed48u;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75ed4c: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ed4cu;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ed50: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x75ed50u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x75ed54: 0xc1d773a  jal         func_75DCE8
    ctx->pc = 0x75ED54u;
    SET_GPR_U32(ctx, 31, 0x75ED5Cu);
    ctx->pc = 0x75ED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ED54u;
    // 0x75ed58: 0x34a5e148  ori         $a1, $a1, 0xE148 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)57672);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DCE8u, 0x75ED54u, 0x75ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ED5Cu;
label_75ed5c:
    // 0x75ed5c: 0x3c01c1a0  lui         $at, 0xC1A0
    ctx->pc = 0x75ed5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49568 << 16));
    // 0x75ed60: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x75ed60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x75ed64: 0x3c05ffcd  lui         $a1, 0xFFCD
    ctx->pc = 0x75ed64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65485 << 16));
    // 0x75ed68: 0x4600bb06  mov.s       $f12, $f23
    ctx->pc = 0x75ed68u;
    ctx->f[12] = FPU_MOV_S(ctx->f[23]);
    // 0x75ed6c: 0x4600c386  mov.s       $f14, $f24
    ctx->pc = 0x75ed6cu;
    ctx->f[14] = FPU_MOV_S(ctx->f[24]);
    // 0x75ed70: 0x4600abc6  mov.s       $f15, $f21
    ctx->pc = 0x75ed70u;
    ctx->f[15] = FPU_MOV_S(ctx->f[21]);
    // 0x75ed74: 0x4600a406  mov.s       $f16, $f20
    ctx->pc = 0x75ed74u;
    ctx->f[16] = FPU_MOV_S(ctx->f[20]);
    // 0x75ed78: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x75ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75ed7c: 0xc1d773a  jal         func_75DCE8
    ctx->pc = 0x75ED7Cu;
    SET_GPR_U32(ctx, 31, 0x75ED84u);
    ctx->pc = 0x75ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ED7Cu;
    // 0x75ed80: 0x34a51eb8  ori         $a1, $a1, 0x1EB8 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)7864);
    ctx->in_delay_slot = false;
    ctx->pc = 0x75DCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75DCE8u, 0x75ED7Cu, 0x75ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ED84u;
label_75ed84:
    // 0x75ed84: 0xc1d74e4  jal         func_75D390
    ctx->pc = 0x75ED84u;
    SET_GPR_U32(ctx, 31, 0x75ED8Cu);
    ctx->pc = 0x75ED88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75ED84u;
    // 0x75ed88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75D390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75D390u, 0x75ED84u, 0x75ED8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75ED8Cu;
label_75ed8c:
    // 0x75ed8c: 0x7bb00650  lq          $s0, 0x650($sp)
    ctx->pc = 0x75ed8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x75ed90: 0x7bb10640  lq          $s1, 0x640($sp)
    ctx->pc = 0x75ed90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x75ed94: 0xdfbf0630  ld          $ra, 0x630($sp)
    ctx->pc = 0x75ed94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x75ed98: 0xc7bf06b8  lwc1        $f31, 0x6B8($sp)
    ctx->pc = 0x75ed98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1720)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[31] = f; }
    // 0x75ed9c: 0xc7be06b0  lwc1        $f30, 0x6B0($sp)
    ctx->pc = 0x75ed9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1712)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[30] = f; }
    // 0x75eda0: 0xc7bd06a8  lwc1        $f29, 0x6A8($sp)
    ctx->pc = 0x75eda0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1704)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[29] = f; }
    // 0x75eda4: 0xc7bc06a0  lwc1        $f28, 0x6A0($sp)
    ctx->pc = 0x75eda4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1696)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[28] = f; }
    // 0x75eda8: 0xc7bb0698  lwc1        $f27, 0x698($sp)
    ctx->pc = 0x75eda8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1688)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[27] = f; }
    // 0x75edac: 0xc7ba0690  lwc1        $f26, 0x690($sp)
    ctx->pc = 0x75edacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1680)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x75edb0: 0xc7b90688  lwc1        $f25, 0x688($sp)
    ctx->pc = 0x75edb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1672)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x75edb4: 0xc7b80680  lwc1        $f24, 0x680($sp)
    ctx->pc = 0x75edb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1664)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x75edb8: 0xc7b70678  lwc1        $f23, 0x678($sp)
    ctx->pc = 0x75edb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1656)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x75edbc: 0xc7b60670  lwc1        $f22, 0x670($sp)
    ctx->pc = 0x75edbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1648)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x75edc0: 0xc7b50668  lwc1        $f21, 0x668($sp)
    ctx->pc = 0x75edc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1640)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x75edc4: 0xc7b40660  lwc1        $f20, 0x660($sp)
    ctx->pc = 0x75edc4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 1632)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x75edc8: 0x3e00008  jr          $ra
    ctx->pc = 0x75EDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75EDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75EDC8u;
        // 0x75edcc: 0x27bd06c0  addiu       $sp, $sp, 0x6C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1728));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75EDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75EDD0u;
}
