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

// Function: sub_006B5F50
// Address: 0x6b5f50 - 0x6b6480
void sub_006B5F50_0x6b5f50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B5F50_0x6b5f50");
#endif

    switch (ctx->pc) {
        case 0x6b5fb8u: goto label_6b5fb8;
        case 0x6b5fecu: goto label_6b5fec;
        case 0x6b600cu: goto label_6b600c;
        case 0x6b6018u: goto label_6b6018;
        case 0x6b602cu: goto label_6b602c;
        case 0x6b6040u: goto label_6b6040;
        case 0x6b6060u: goto label_6b6060;
        case 0x6b6074u: goto label_6b6074;
        case 0x6b6088u: goto label_6b6088;
        case 0x6b6090u: goto label_6b6090;
        case 0x6b60a0u: goto label_6b60a0;
        case 0x6b60e4u: goto label_6b60e4;
        case 0x6b60ecu: goto label_6b60ec;
        case 0x6b6118u: goto label_6b6118;
        case 0x6b6138u: goto label_6b6138;
        case 0x6b6158u: goto label_6b6158;
        case 0x6b61b0u: goto label_6b61b0;
        case 0x6b61dcu: goto label_6b61dc;
        case 0x6b6218u: goto label_6b6218;
        case 0x6b623cu: goto label_6b623c;
        case 0x6b625cu: goto label_6b625c;
        case 0x6b6268u: goto label_6b6268;
        case 0x6b628cu: goto label_6b628c;
        case 0x6b62acu: goto label_6b62ac;
        case 0x6b62b8u: goto label_6b62b8;
        case 0x6b62ccu: goto label_6b62cc;
        case 0x6b62e0u: goto label_6b62e0;
        case 0x6b6300u: goto label_6b6300;
        case 0x6b6314u: goto label_6b6314;
        case 0x6b6328u: goto label_6b6328;
        case 0x6b6330u: goto label_6b6330;
        case 0x6b6338u: goto label_6b6338;
        case 0x6b6340u: goto label_6b6340;
        case 0x6b6370u: goto label_6b6370;
        case 0x6b6378u: goto label_6b6378;
        case 0x6b6390u: goto label_6b6390;
        case 0x6b63a4u: goto label_6b63a4;
        case 0x6b63d4u: goto label_6b63d4;
        case 0x6b63e4u: goto label_6b63e4;
        case 0x6b63f8u: goto label_6b63f8;
        case 0x6b640cu: goto label_6b640c;
        case 0x6b6428u: goto label_6b6428;
        case 0x6b6438u: goto label_6b6438;
        default: break;
    }

    ctx->pc = 0x6b5f50u;

    // 0x6b5f50: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x6b5f50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x6b5f54: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6b5f54u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6b5f58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x6b5f58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x6b5f5c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6b5f5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6b5f60: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6b5f60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6b5f64: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x6b5f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6b5f68: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6b5f68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6b5f6c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x6b5f6cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5f70: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6b5f70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6b5f74: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6b5f74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5f78: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6b5f78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6b5f7c: 0x2c83001a  sltiu       $v1, $a0, 0x1A
    ctx->pc = 0x6b5f7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x6b5f80: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6b5f80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6b5f84: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6b5f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6b5f88: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x6b5f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x6b5f8c: 0x1060012d  beqz        $v1, . + 4 + (0x12D << 2)
    ctx->pc = 0x6B5F8Cu;
    {
        const bool branch_taken_0x6b5f8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B5F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B5F8Cu;
        // 0x6b5f90: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b5f8c) {
            ctx->pc = 0x6B6444u;
            goto label_6b6444;
        }
    }
    ctx->pc = 0x6B5F94u;
    // 0x6b5f94: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b5f94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b5f98: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6b5f98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b5f9c: 0x24424cf0  addiu       $v0, $v0, 0x4CF0
    ctx->pc = 0x6b5f9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19696));
    // 0x6b5fa0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6b5fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6b5fa4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b5fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b5fa8: 0x800008  jr          $a0
    ctx->pc = 0x6B5FA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6B5FB0u: goto label_6b5fb0;
            case 0x6B6098u: goto label_6b6098;
            case 0x6B60F4u: goto label_6b60f4;
            case 0x6B6120u: goto label_6b6120;
            case 0x6B6140u: goto label_6b6140;
            case 0x6B6160u: goto label_6b6160;
            case 0x6B6254u: goto label_6b6254;
            case 0x6B6348u: goto label_6b6348;
            case 0x6B63B4u: goto label_6b63b4;
            case 0x6B63F0u: goto label_6b63f0;
            case 0x6B6418u: goto label_6b6418;
            case 0x6B6420u: goto label_6b6420;
            case 0x6B6430u: goto label_6b6430;
            case 0x6B6444u: goto label_6b6444;
            case 0x6B644Cu: goto label_6b644c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B5FA8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6B5FB0u;
label_6b5fb0:
    // 0x6b5fb0: 0xc1ace10  jal         func_6B3840
    ctx->pc = 0x6B5FB0u;
    SET_GPR_U32(ctx, 31, 0x6B5FB8u);
    ctx->pc = 0x6B5FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5FB0u;
    // 0x6b5fb4: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3840u, 0x6B5FB0u, 0x6B5FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5FB8u;
label_6b5fb8:
    // 0x6b5fb8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6b5fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b5fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5fc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b5fc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5fc8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b5fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b5fcc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b5fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5fd0: 0xa0432a6c  sb          $v1, 0x2A6C($v0)
    ctx->pc = 0x6b5fd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10860), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b5fd4: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b5fd4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b5fd8: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5fd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5fdc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b5fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b5fe0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b5fe0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b5fe4: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B5FE4u;
    SET_GPR_U32(ctx, 31, 0x6B5FECu);
    ctx->pc = 0x6B5FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B5FE4u;
    // 0x6b5fe8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B5FE4u, 0x6B5FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B5FECu;
label_6b5fec:
    // 0x6b5fec: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b5fecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b5ff0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b5ff0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5ff4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b5ff4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b5ff8: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b5ff8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b5ffc: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b5ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b6000: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6000u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6004: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B6004u;
    SET_GPR_U32(ctx, 31, 0x6B600Cu);
    ctx->pc = 0x6B6008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6004u;
    // 0x6b6008: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B6004u, 0x6B600Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B600Cu;
label_6b600c:
    // 0x6b600c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B600Cu;
    {
        const bool branch_taken_0x6b600c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B600Cu;
        // 0x6b6010: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b600c) {
            ctx->pc = 0x6B6030u;
            goto label_6b6030;
        }
    }
    ctx->pc = 0x6B6014u;
    // 0x6b6014: 0x0  nop
    ctx->pc = 0x6b6014u;
    // NOP
label_6b6018:
    // 0x6b6018: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b6018u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b601c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b601cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b6020: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6020u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6024: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B6024u;
    SET_GPR_U32(ctx, 31, 0x6B602Cu);
    ctx->pc = 0x6B6028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6024u;
    // 0x6b6028: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B6024u, 0x6B602Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B602Cu;
label_6b602c:
    // 0x6b602c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b602cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b6030:
    // 0x6b6030: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b6030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b6034: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6034u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6038: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B6038u;
    SET_GPR_U32(ctx, 31, 0x6B6040u);
    ctx->pc = 0x6B603Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6038u;
    // 0x6b603c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B6038u, 0x6B6040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6040u;
label_6b6040:
    // 0x6b6040: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B6040u;
    {
        const bool branch_taken_0x6b6040 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6040u;
        // 0x6b6044: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6040) {
            ctx->pc = 0x6B6018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6018;
        }
    }
    ctx->pc = 0x6B6048u;
    // 0x6b6048: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b6048u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b604c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b604cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b6050: 0x90502a78  lbu         $s0, 0x2A78($v0)
    ctx->pc = 0x6b6050u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6054: 0x2e040001  sltiu       $a0, $s0, 0x1
    ctx->pc = 0x6b6054u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b6058: 0xc16b0c0  jal         func_5AC300
    ctx->pc = 0x6B6058u;
    SET_GPR_U32(ctx, 31, 0x6B6060u);
    ctx->pc = 0x6B605Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6058u;
    // 0x6b605c: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC300u, 0x6B6058u, 0x6B6060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6060u;
label_6b6060:
    // 0x6b6060: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b6060u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b6064: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b6064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6068: 0x34a51fec  ori         $a1, $a1, 0x1FEC
    ctx->pc = 0x6b6068u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8172);
    // 0x6b606c: 0xc16b082  jal         func_5AC208
    ctx->pc = 0x6B606Cu;
    SET_GPR_U32(ctx, 31, 0x6B6074u);
    ctx->pc = 0x6B6070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B606Cu;
    // 0x6b6070: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC208u, 0x6B606Cu, 0x6B6074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6074u;
label_6b6074:
    // 0x6b6074: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b6074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6078: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b6078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b607c: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b607cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6080: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B6080u;
    SET_GPR_U32(ctx, 31, 0x6B6088u);
    ctx->pc = 0x6B6084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6080u;
    // 0x6b6084: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B6080u, 0x6B6088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6088u;
label_6b6088:
    // 0x6b6088: 0xc1ad3a8  jal         func_6B4EA0
    ctx->pc = 0x6B6088u;
    SET_GPR_U32(ctx, 31, 0x6B6090u);
    ctx->pc = 0x6B608Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6088u;
    // 0x6b608c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4EA0u, 0x6B6088u, 0x6B6090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6090u;
label_6b6090:
    // 0x6b6090: 0x100000ef  b           . + 4 + (0xEF << 2)
    ctx->pc = 0x6B6090u;
    {
        const bool branch_taken_0x6b6090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6090u;
        // 0x6b6094: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6090) {
            ctx->pc = 0x6B6450u;
            goto label_6b6450;
        }
    }
    ctx->pc = 0x6B6098u;
label_6b6098:
    // 0x6b6098: 0xc169558  jal         func_5A5560
    ctx->pc = 0x6B6098u;
    SET_GPR_U32(ctx, 31, 0x6B60A0u);
    ctx->pc = 0x5A5560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A5560u, 0x6B6098u, 0x6B60A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B60A0u;
label_6b60a0:
    // 0x6b60a0: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b60a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b60a4: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b60a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b60a8: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x6b60a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b60ac: 0x3c063144  lui         $a2, 0x3144
    ctx->pc = 0x6b60acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)12612 << 16));
    // 0x6b60b0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b60b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b60b4: 0x3c043254  lui         $a0, 0x3254
    ctx->pc = 0x6b60b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12884 << 16));
    // 0x6b60b8: 0xa0402a6c  sb          $zero, 0x2A6C($v0)
    ctx->pc = 0x6b60b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 10860), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b60bc: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6b60bcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6b60c0: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6b60c0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6b60c4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b60c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b60c8: 0x8c500020  lw          $s0, 0x20($v0)
    ctx->pc = 0x6b60c8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x6b60cc: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x6b60ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b60d0: 0xac450020  sw          $a1, 0x20($v0)
    ctx->pc = 0x6b60d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 5));
    // 0x6b60d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b60d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b60d8: 0x90622a78  lbu         $v0, 0x2A78($v1)
    ctx->pc = 0x6b60d8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b60dc: 0xc1ad3ce  jal         func_6B4F38
    ctx->pc = 0x6B60DCu;
    SET_GPR_U32(ctx, 31, 0x6B60E4u);
    ctx->pc = 0x6B60E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B60DCu;
    // 0x6b60e0: 0xc2200a  movz        $a0, $a2, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4F38u, 0x6B60DCu, 0x6B60E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B60E4u;
label_6b60e4:
    // 0x6b60e4: 0xc1ace82  jal         func_6B3A08
    ctx->pc = 0x6B60E4u;
    SET_GPR_U32(ctx, 31, 0x6B60ECu);
    ctx->pc = 0x6B3A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3A08u, 0x6B60E4u, 0x6B60ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B60ECu;
label_6b60ec:
    // 0x6b60ec: 0x100000d8  b           . + 4 + (0xD8 << 2)
    ctx->pc = 0x6B60ECu;
    {
        const bool branch_taken_0x6b60ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B60F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B60ECu;
        // 0x6b60f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b60ec) {
            ctx->pc = 0x6B6450u;
            goto label_6b6450;
        }
    }
    ctx->pc = 0x6B60F4u;
label_6b60f4:
    // 0x6b60f4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b60f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b60f8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b60f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b60fc: 0x8e870000  lw          $a3, 0x0($s4)
    ctx->pc = 0x6b60fcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6b6100: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b6100u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b6104: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6104u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6108: 0x8ce60004  lw          $a2, 0x4($a3)
    ctx->pc = 0x6b6108u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x6b610c: 0x8ce50008  lw          $a1, 0x8($a3)
    ctx->pc = 0x6b610cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x6b6110: 0xc1b7f3e  jal         func_6DFCF8
    ctx->pc = 0x6B6110u;
    SET_GPR_U32(ctx, 31, 0x6B6118u);
    ctx->pc = 0x6B6114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6110u;
    // 0x6b6114: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFCF8u, 0x6B6110u, 0x6B6118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6118u;
label_6b6118:
    // 0x6b6118: 0x100000cd  b           . + 4 + (0xCD << 2)
    ctx->pc = 0x6B6118u;
    {
        const bool branch_taken_0x6b6118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6118u;
        // 0x6b611c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6118) {
            ctx->pc = 0x6B6450u;
            goto label_6b6450;
        }
    }
    ctx->pc = 0x6B6120u;
label_6b6120:
    // 0x6b6120: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b6120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6124: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b6124u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b6128: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b6128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b612c: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b612cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6130: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x6B6130u;
    SET_GPR_U32(ctx, 31, 0x6B6138u);
    ctx->pc = 0x6B6134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6130u;
    // 0x6b6134: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x6B6130u, 0x6B6138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6138u;
label_6b6138:
    // 0x6b6138: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x6B6138u;
    {
        const bool branch_taken_0x6b6138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6138u;
        // 0x6b613c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6138) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B6140u;
label_6b6140:
    // 0x6b6140: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b6140u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6144: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b6144u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b6148: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b6148u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b614c: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b614cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6150: 0xc16a794  jal         func_5A9E50
    ctx->pc = 0x6B6150u;
    SET_GPR_U32(ctx, 31, 0x6B6158u);
    ctx->pc = 0x6B6154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6150u;
    // 0x6b6154: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E50u, 0x6B6150u, 0x6B6158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6158u;
label_6b6158:
    // 0x6b6158: 0x100000bc  b           . + 4 + (0xBC << 2)
    ctx->pc = 0x6B6158u;
    {
        const bool branch_taken_0x6b6158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6158u;
        // 0x6b615c: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6158) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B6160u;
label_6b6160:
    // 0x6b6160: 0x8e880004  lw          $t0, 0x4($s4)
    ctx->pc = 0x6b6160u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x6b6164: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b6164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b6168: 0x8e860008  lw          $a2, 0x8($s4)
    ctx->pc = 0x6b6168u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x6b616c: 0x24160005  addiu       $s6, $zero, 0x5
    ctx->pc = 0x6b616cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6b6170: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b6170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6174: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6b6174u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b6178: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6b6178u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6b617c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b617cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6180: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x6b6180u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6b6184: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x6b6184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x6b6188: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6b6188u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6b618c: 0x90652a78  lbu         $a1, 0x2A78($v1)
    ctx->pc = 0x6b618cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 10872)));
    // 0x6b6190: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b6190u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b6194: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x6b6194u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6b6198: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6b6198u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6b619c: 0xe5b00b  movn        $s6, $a3, $a1
    ctx->pc = 0x6b619cu;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 7));
    // 0x6b61a0: 0xc29821  addu        $s3, $a2, $v0
    ctx->pc = 0x6b61a0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x6b61a4: 0x1049021  addu        $s2, $t0, $a0
    ctx->pc = 0x6b61a4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x6b61a8: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x6b61a8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x6b61ac: 0x2691000c  addiu       $s1, $s4, 0xC
    ctx->pc = 0x6b61acu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
label_6b61b0:
    // 0x6b61b0: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b61b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b61b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b61b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b61b8: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x6b61b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6b61bc: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x6b61bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x6b61c0: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x6b61c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6b61c4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b61c4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b61c8: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x6b61c8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x6b61cc: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x6b61ccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b61d0: 0x8c670008  lw          $a3, 0x8($v1)
    ctx->pc = 0x6b61d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6b61d4: 0xc1a548c  jal         func_695230
    ctx->pc = 0x6B61D4u;
    SET_GPR_U32(ctx, 31, 0x6B61DCu);
    ctx->pc = 0x6B61D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B61D4u;
    // 0x6b61d8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x695230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x695230u, 0x6B61D4u, 0x6B61DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B61DCu;
label_6b61dc:
    // 0x6b61dc: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x6b61dcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x6b61e0: 0x2161021  addu        $v0, $s0, $s6
    ctx->pc = 0x6b61e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 22)));
    // 0x6b61e4: 0x26520004  addiu       $s2, $s2, 0x4
    ctx->pc = 0x6b61e4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x6b61e8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x6b61e8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x6b61ec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6b61ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6b61f0: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x6b61f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b61f4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6B61F4u;
    {
        const bool branch_taken_0x6b61f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B61F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B61F4u;
        // 0x6b61f8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b61f4) {
            ctx->pc = 0x6B61B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b61b0;
        }
    }
    ctx->pc = 0x6B61FCu;
    // 0x6b61fc: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6b61fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6b6200: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x6b6200u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x6b6204: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x6b6204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6b6208: 0x14600091  bnez        $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x6B6208u;
    {
        const bool branch_taken_0x6b6208 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B620Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6208u;
        // 0x6b620c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6208) {
            ctx->pc = 0x6B6450u;
            goto label_6b6450;
        }
    }
    ctx->pc = 0x6B6210u;
    // 0x6b6210: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6b6210u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6214: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b6214u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
label_6b6218:
    // 0x6b6218: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x6b6218u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6b621c: 0x1040008b  beqz        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x6B621Cu;
    {
        const bool branch_taken_0x6b621c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B621Cu;
        // 0x6b6220: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b621c) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B6224u;
    // 0x6b6224: 0x320500ff  andi        $a1, $s0, 0xFF
    ctx->pc = 0x6b6224u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    // 0x6b6228: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b6228u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b622c: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b622cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b6230: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6230u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6234: 0xc16a544  jal         func_5A9510
    ctx->pc = 0x6B6234u;
    SET_GPR_U32(ctx, 31, 0x6B623Cu);
    ctx->pc = 0x6B6238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6234u;
    // 0x6b6238: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9510u, 0x6B6234u, 0x6B623Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B623Cu;
label_6b623c:
    // 0x6b623c: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b623cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6240: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6b6240u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6b6244: 0x5444fff4  bnel        $v0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B6244u;
    {
        const bool branch_taken_0x6b6244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x6b6244) {
            ctx->pc = 0x6B6248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B6244u;
            // 0x6b6248: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B6218u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6218;
        }
    }
    ctx->pc = 0x6B624Cu;
    // 0x6b624c: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x6B624Cu;
    {
        const bool branch_taken_0x6b624c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B624Cu;
        // 0x6b6250: 0xaeb00000  sw          $s0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b624c) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B6254u;
label_6b6254:
    // 0x6b6254: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6B6254u;
    SET_GPR_U32(ctx, 31, 0x6B625Cu);
    ctx->pc = 0x6B6258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6254u;
    // 0x6b6258: 0x3c100001  lui         $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6B6254u, 0x6B625Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B625Cu;
label_6b625c:
    // 0x6b625c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6b625cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6260: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B6260u;
    SET_GPR_U32(ctx, 31, 0x6B6268u);
    ctx->pc = 0x6B6264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6260u;
    // 0x6b6264: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B6260u, 0x6B6268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6268u;
label_6b6268:
    // 0x6b6268: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b6268u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b626c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b626cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6270: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b6270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6274: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x6b6274u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6b6278: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b6278u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b627c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b627cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b6280: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6280u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6284: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B6284u;
    SET_GPR_U32(ctx, 31, 0x6B628Cu);
    ctx->pc = 0x6B6288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6284u;
    // 0x6b6288: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B6284u, 0x6B628Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B628Cu;
label_6b628c:
    // 0x6b628c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b628cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6290: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b6290u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b6294: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b6294u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6298: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b6298u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b629c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b629cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b62a0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b62a0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b62a4: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B62A4u;
    SET_GPR_U32(ctx, 31, 0x6B62ACu);
    ctx->pc = 0x6B62A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B62A4u;
    // 0x6b62a8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B62A4u, 0x6B62ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B62ACu;
label_6b62ac:
    // 0x6b62ac: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B62ACu;
    {
        const bool branch_taken_0x6b62ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B62B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B62ACu;
        // 0x6b62b0: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b62ac) {
            ctx->pc = 0x6B62D0u;
            goto label_6b62d0;
        }
    }
    ctx->pc = 0x6B62B4u;
    // 0x6b62b4: 0x0  nop
    ctx->pc = 0x6b62b4u;
    // NOP
label_6b62b8:
    // 0x6b62b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b62b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b62bc: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b62bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b62c0: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b62c0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b62c4: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B62C4u;
    SET_GPR_U32(ctx, 31, 0x6B62CCu);
    ctx->pc = 0x6B62C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B62C4u;
    // 0x6b62c8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B62C4u, 0x6B62CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B62CCu;
label_6b62cc:
    // 0x6b62cc: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b62ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b62d0:
    // 0x6b62d0: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b62d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b62d4: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b62d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b62d8: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B62D8u;
    SET_GPR_U32(ctx, 31, 0x6B62E0u);
    ctx->pc = 0x6B62DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B62D8u;
    // 0x6b62dc: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B62D8u, 0x6B62E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B62E0u;
label_6b62e0:
    // 0x6b62e0: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6B62E0u;
    {
        const bool branch_taken_0x6b62e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B62E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B62E0u;
        // 0x6b62e4: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b62e0) {
            ctx->pc = 0x6B62B8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b62b8;
        }
    }
    ctx->pc = 0x6B62E8u;
    // 0x6b62e8: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x6b62e8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x6b62ec: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b62ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b62f0: 0x90502a78  lbu         $s0, 0x2A78($v0)
    ctx->pc = 0x6b62f0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b62f4: 0x2e040001  sltiu       $a0, $s0, 0x1
    ctx->pc = 0x6b62f4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b62f8: 0xc16b0c0  jal         func_5AC300
    ctx->pc = 0x6B62F8u;
    SET_GPR_U32(ctx, 31, 0x6B6300u);
    ctx->pc = 0x6B62FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B62F8u;
    // 0x6b62fc: 0x10802b  sltu        $s0, $zero, $s0 (Delay Slot)
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC300u, 0x6B62F8u, 0x6B6300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6300u;
label_6b6300:
    // 0x6b6300: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x6b6300u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x6b6304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6b6304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6308: 0x34a51fec  ori         $a1, $a1, 0x1FEC
    ctx->pc = 0x6b6308u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)8172);
    // 0x6b630c: 0xc16b082  jal         func_5AC208
    ctx->pc = 0x6B630Cu;
    SET_GPR_U32(ctx, 31, 0x6B6314u);
    ctx->pc = 0x6B6310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B630Cu;
    // 0x6b6310: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC208u, 0x6B630Cu, 0x6B6314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6314u;
label_6b6314:
    // 0x6b6314: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b6314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6318: 0x511021  addu        $v0, $v0, $s1
    ctx->pc = 0x6b6318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x6b631c: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b631cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6320: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x6B6320u;
    SET_GPR_U32(ctx, 31, 0x6B6328u);
    ctx->pc = 0x6B6324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6320u;
    // 0x6b6324: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x6B6320u, 0x6B6328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6328u;
label_6b6328:
    // 0x6b6328: 0xc1ad3a8  jal         func_6B4EA0
    ctx->pc = 0x6B6328u;
    SET_GPR_U32(ctx, 31, 0x6B6330u);
    ctx->pc = 0x6B632Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6328u;
    // 0x6b632c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B4EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B4EA0u, 0x6B6328u, 0x6B6330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6330u;
label_6b6330:
    // 0x6b6330: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x6B6330u;
    SET_GPR_U32(ctx, 31, 0x6B6338u);
    ctx->pc = 0x6B6334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6330u;
    // 0x6b6334: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x6B6330u, 0x6B6338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6338u;
label_6b6338:
    // 0x6b6338: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x6B6338u;
    SET_GPR_U32(ctx, 31, 0x6B6340u);
    ctx->pc = 0x6B633Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6338u;
    // 0x6b633c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x6B6338u, 0x6B6340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6340u;
label_6b6340:
    // 0x6b6340: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x6B6340u;
    {
        const bool branch_taken_0x6b6340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6340u;
        // 0x6b6344: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6340) {
            ctx->pc = 0x6B6450u;
            goto label_6b6450;
        }
    }
    ctx->pc = 0x6B6348u;
label_6b6348:
    // 0x6b6348: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b6348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b634c: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b634cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b6350: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x6b6350u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6b6354: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x6b6354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6b6358: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b6358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b635c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x6b635cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b6360: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6360u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6364: 0x3c100001  lui         $s0, 0x1
    ctx->pc = 0x6b6364u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)1 << 16));
    // 0x6b6368: 0xc16abd2  jal         func_5AAF48
    ctx->pc = 0x6B6368u;
    SET_GPR_U32(ctx, 31, 0x6B6370u);
    ctx->pc = 0x6B636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6368u;
    // 0x6b636c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AAF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AAF48u, 0x6B6368u, 0x6B6370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6370u;
label_6b6370:
    // 0x6b6370: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B6370u;
    {
        const bool branch_taken_0x6b6370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6370u;
        // 0x6b6374: 0x8f82b8d8  lw          $v0, -0x4728($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6370) {
            ctx->pc = 0x6B6394u;
            goto label_6b6394;
        }
    }
    ctx->pc = 0x6B6378u;
label_6b6378:
    // 0x6b6378: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b6378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b637c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x6b637cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6b6380: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b6380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b6384: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6384u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b6388: 0xc16ab6c  jal         func_5AADB0
    ctx->pc = 0x6B6388u;
    SET_GPR_U32(ctx, 31, 0x6B6390u);
    ctx->pc = 0x6B638Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6388u;
    // 0x6b638c: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AADB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AADB0u, 0x6B6388u, 0x6B6390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6390u;
label_6b6390:
    // 0x6b6390: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b6390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
label_6b6394:
    // 0x6b6394: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x6b6394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x6b6398: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b6398u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b639c: 0xc16acc2  jal         func_5AB308
    ctx->pc = 0x6B639Cu;
    SET_GPR_U32(ctx, 31, 0x6B63A4u);
    ctx->pc = 0x6B63A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B639Cu;
    // 0x6b63a0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AB308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AB308u, 0x6B639Cu, 0x6B63A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B63A4u;
label_6b63a4:
    // 0x6b63a4: 0x1040fff4  beqz        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x6B63A4u;
    {
        const bool branch_taken_0x6b63a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B63A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B63A4u;
        // 0x6b63a8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b63a4) {
            ctx->pc = 0x6B6378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b6378;
        }
    }
    ctx->pc = 0x6B63ACu;
    // 0x6b63ac: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6B63ACu;
    {
        const bool branch_taken_0x6b63ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B63B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B63ACu;
        // 0x6b63b0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b63ac) {
            ctx->pc = 0x6B6454u;
            goto label_6b6454;
        }
    }
    ctx->pc = 0x6B63B4u;
label_6b63b4:
    // 0x6b63b4: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b63b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b63b8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x6b63b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x6b63bc: 0x92850000  lbu         $a1, 0x0($s4)
    ctx->pc = 0x6b63bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x6b63c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6b63c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b63c4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6b63c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b63c8: 0x90442a78  lbu         $a0, 0x2A78($v0)
    ctx->pc = 0x6b63c8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 10872)));
    // 0x6b63cc: 0xc16a544  jal         func_5A9510
    ctx->pc = 0x6B63CCu;
    SET_GPR_U32(ctx, 31, 0x6B63D4u);
    ctx->pc = 0x6B63D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B63CCu;
    // 0x6b63d0: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9510u, 0x6B63CCu, 0x6B63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B63D4u;
label_6b63d4:
    // 0x6b63d4: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b63d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b63d8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x6b63d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x6b63dc: 0xc1ad4c6  jal         func_6B5318
    ctx->pc = 0x6B63DCu;
    SET_GPR_U32(ctx, 31, 0x6B63E4u);
    ctx->pc = 0x6B63E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B63DCu;
    // 0x6b63e0: 0x92840000  lbu         $a0, 0x0($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5318u, 0x6B63DCu, 0x6B63E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B63E4u;
label_6b63e4:
    // 0x6b63e4: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b63e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b63e8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6B63E8u;
    {
        const bool branch_taken_0x6b63e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B63E8u;
        // 0x6b63ec: 0xac620004  sw          $v0, 0x4($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b63e8) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B63F0u;
label_6b63f0:
    // 0x6b63f0: 0xc1ad4c6  jal         func_6B5318
    ctx->pc = 0x6B63F0u;
    SET_GPR_U32(ctx, 31, 0x6B63F8u);
    ctx->pc = 0x6B63F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B63F0u;
    // 0x6b63f4: 0x92840000  lbu         $a0, 0x0($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5318u, 0x6B63F0u, 0x6B63F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B63F8u;
label_6b63f8:
    // 0x6b63f8: 0x8f83b8d8  lw          $v1, -0x4728($gp)
    ctx->pc = 0x6b63f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b63fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6b63fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6400: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x6b6400u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b6404: 0xc1ad464  jal         func_6B5190
    ctx->pc = 0x6B6404u;
    SET_GPR_U32(ctx, 31, 0x6B640Cu);
    ctx->pc = 0x6B6408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6404u;
    // 0x6b6408: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5190u, 0x6B6404u, 0x6B640Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B640Cu;
label_6b640c:
    // 0x6b640c: 0x8f82b8d8  lw          $v0, -0x4728($gp)
    ctx->pc = 0x6b640cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949080)));
    // 0x6b6410: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6B6410u;
    {
        const bool branch_taken_0x6b6410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6410u;
        // 0x6b6414: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6410) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B6418u;
label_6b6418:
    // 0x6b6418: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B6418u;
    {
        const bool branch_taken_0x6b6418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B641Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6418u;
        // 0x6b641c: 0xaea00000  sw          $zero, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6418) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B6420u;
label_6b6420:
    // 0x6b6420: 0xc1ad508  jal         func_6B5420
    ctx->pc = 0x6B6420u;
    SET_GPR_U32(ctx, 31, 0x6B6428u);
    ctx->pc = 0x6B6424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6420u;
    // 0x6b6424: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B5420u, 0x6B6420u, 0x6B6428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6428u;
label_6b6428:
    // 0x6b6428: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6B6428u;
    {
        const bool branch_taken_0x6b6428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B642Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6428u;
        // 0x6b642c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6428) {
            ctx->pc = 0x6B6450u;
            goto label_6b6450;
        }
    }
    ctx->pc = 0x6B6430u;
label_6b6430:
    // 0x6b6430: 0xc1acdce  jal         func_6B3738
    ctx->pc = 0x6B6430u;
    SET_GPR_U32(ctx, 31, 0x6B6438u);
    ctx->pc = 0x6B6434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B6430u;
    // 0x6b6434: 0x8e840000  lw          $a0, 0x0($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B3738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B3738u, 0x6B6430u, 0x6B6438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B6438u;
label_6b6438:
    // 0x6b6438: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x6b6438u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b643c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6B643Cu;
    {
        const bool branch_taken_0x6b643c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B643Cu;
        // 0x6b6440: 0xaea20000  sw          $v0, 0x0($s5) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b643c) {
            ctx->pc = 0x6B644Cu;
            goto label_6b644c;
        }
    }
    ctx->pc = 0x6B6444u;
label_6b6444:
    // 0x6b6444: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B6444u;
    {
        const bool branch_taken_0x6b6444 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6444u;
        // 0x6b6448: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6444) {
            ctx->pc = 0x6B6450u;
            goto label_6b6450;
        }
    }
    ctx->pc = 0x6B644Cu;
label_6b644c:
    // 0x6b644c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6b644cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6b6450:
    // 0x6b6450: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6b6450u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6b6454:
    // 0x6b6454: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6b6454u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b6458: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6b6458u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b645c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6b645cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b6460: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6b6460u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b6464: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6b6464u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6468: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6b6468u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b646c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x6b646cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b6470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b6474: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6474u;
        // 0x6b6478: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B647Cu;
    // 0x6b647c: 0x0  nop
    ctx->pc = 0x6b647cu;
    // NOP
}
