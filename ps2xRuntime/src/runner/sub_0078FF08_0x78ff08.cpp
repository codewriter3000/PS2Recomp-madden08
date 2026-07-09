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

// Function: sub_0078FF08
// Address: 0x78ff08 - 0x7900d0
void sub_0078FF08_0x78ff08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078FF08_0x78ff08");
#endif

    switch (ctx->pc) {
        case 0x78ff34u: goto label_78ff34;
        case 0x78ff50u: goto label_78ff50;
        case 0x78ff58u: goto label_78ff58;
        case 0x78ff88u: goto label_78ff88;
        case 0x78ff90u: goto label_78ff90;
        case 0x78ffb8u: goto label_78ffb8;
        case 0x78ffc4u: goto label_78ffc4;
        case 0x78ffd4u: goto label_78ffd4;
        case 0x78ffe4u: goto label_78ffe4;
        case 0x78fff0u: goto label_78fff0;
        case 0x790008u: goto label_790008;
        case 0x790018u: goto label_790018;
        case 0x790020u: goto label_790020;
        case 0x79002cu: goto label_79002c;
        case 0x790034u: goto label_790034;
        case 0x79003cu: goto label_79003c;
        case 0x790050u: goto label_790050;
        case 0x79006cu: goto label_79006c;
        case 0x790084u: goto label_790084;
        case 0x790090u: goto label_790090;
        case 0x7900a0u: goto label_7900a0;
        case 0x7900a8u: goto label_7900a8;
        default: break;
    }

    ctx->pc = 0x78ff08u;

    // 0x78ff08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x78ff08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x78ff0c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x78ff0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x78ff10: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x78ff10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x78ff14: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x78ff14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ff18: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x78ff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x78ff1c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x78ff1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x78ff20: 0x3c120095  lui         $s2, 0x95
    ctx->pc = 0x78ff20u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)149 << 16));
    // 0x78ff24: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x78ff24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x78ff28: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x78ff28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x78ff2c: 0xc1e4412  jal         func_791048
    ctx->pc = 0x78FF2Cu;
    SET_GPR_U32(ctx, 31, 0x78FF34u);
    ctx->pc = 0x78FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FF2Cu;
    // 0x78ff30: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x791048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791048u, 0x78FF2Cu, 0x78FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FF34u;
label_78ff34:
    // 0x78ff34: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78ff34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x78ff38: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x78ff38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ff3c: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78ff3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
    // 0x78ff40: 0x90620169  lbu         $v0, 0x169($v1)
    ctx->pc = 0x78ff40u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x950361u));
    // 0x78ff44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x78FF44u;
    {
        const bool branch_taken_0x78ff44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x78FF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FF44u;
        // 0x78ff48: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ff44) {
            ctx->pc = 0x78FF64u;
            goto label_78ff64;
        }
    }
    ctx->pc = 0x78FF4Cu;
    // 0x78ff4c: 0x0  nop
    ctx->pc = 0x78ff4cu;
    // NOP
label_78ff50:
    // 0x78ff50: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x78FF50u;
    SET_GPR_U32(ctx, 31, 0x78FF58u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x78FF50u, 0x78FF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FF58u;
label_78ff58:
    // 0x78ff58: 0x92020169  lbu         $v0, 0x169($s0)
    ctx->pc = 0x78ff58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 361)));
    // 0x78ff5c: 0x1440fffc  bnez        $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x78FF5Cu;
    {
        const bool branch_taken_0x78ff5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ff5c) {
            ctx->pc = 0x78FF50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ff50;
        }
    }
    ctx->pc = 0x78FF64u;
label_78ff64:
    // 0x78ff64: 0x262401f8  addiu       $a0, $s1, 0x1F8
    ctx->pc = 0x78ff64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 504));
    // 0x78ff68: 0x8c830170  lw          $v1, 0x170($a0)
    ctx->pc = 0x78ff68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 368)));
    // 0x78ff6c: 0x8c820170  lw          $v0, 0x170($a0)
    ctx->pc = 0x78ff6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 368)));
    // 0x78ff70: 0x2470000a  addiu       $s0, $v1, 0xA
    ctx->pc = 0x78ff70u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 10));
    // 0x78ff74: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x78ff74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x78ff78: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x78FF78u;
    {
        const bool branch_taken_0x78ff78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x78ff78) {
            ctx->pc = 0x78FF7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78FF78u;
            // 0x78ff7c: 0x26705600  addiu       $s0, $s3, 0x5600 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78FFA4u;
            goto label_78ffa4;
        }
    }
    ctx->pc = 0x78FF80u;
    // 0x78ff80: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78ff80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ff84: 0x0  nop
    ctx->pc = 0x78ff84u;
    // NOP
label_78ff88:
    // 0x78ff88: 0xc1e37a4  jal         func_78DE90
    ctx->pc = 0x78FF88u;
    SET_GPR_U32(ctx, 31, 0x78FF90u);
    ctx->pc = 0x78DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DE90u, 0x78FF88u, 0x78FF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FF90u;
label_78ff90:
    // 0x78ff90: 0x8e220170  lw          $v0, 0x170($s1)
    ctx->pc = 0x78ff90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 368)));
    // 0x78ff94: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x78ff94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x78ff98: 0x1440fffb  bnez        $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x78FF98u;
    {
        const bool branch_taken_0x78ff98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78ff98) {
            ctx->pc = 0x78FF88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78ff88;
        }
    }
    ctx->pc = 0x78FFA0u;
    // 0x78ffa0: 0x26705600  addiu       $s0, $s3, 0x5600
    ctx->pc = 0x78ffa0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_78ffa4:
    // 0x78ffa4: 0x8e021aa8  lw          $v0, 0x1AA8($s0)
    ctx->pc = 0x78ffa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6824)));
    // 0x78ffa8: 0x440000b  bltz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x78FFA8u;
    {
        const bool branch_taken_0x78ffa8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x78FFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FFA8u;
        // 0x78ffac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ffa8) {
            ctx->pc = 0x78FFD8u;
            goto label_78ffd8;
        }
    }
    ctx->pc = 0x78FFB0u;
    // 0x78ffb0: 0xc208058  jal         func_820160
    ctx->pc = 0x78FFB0u;
    SET_GPR_U32(ctx, 31, 0x78FFB8u);
    ctx->pc = 0x78FFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FFB0u;
    // 0x78ffb4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820160u, 0x78FFB0u, 0x78FFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FFB8u;
label_78ffb8:
    // 0x78ffb8: 0x8e051aa8  lw          $a1, 0x1AA8($s0)
    ctx->pc = 0x78ffb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6824)));
    // 0x78ffbc: 0xc207d28  jal         func_81F4A0
    ctx->pc = 0x78FFBCu;
    SET_GPR_U32(ctx, 31, 0x78FFC4u);
    ctx->pc = 0x78FFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FFBCu;
    // 0x78ffc0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F4A0u, 0x78FFBCu, 0x78FFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FFC4u;
label_78ffc4:
    // 0x78ffc4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78FFC4u;
    {
        const bool branch_taken_0x78ffc4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x78FFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78FFC4u;
        // 0x78ffc8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ffc4) {
            ctx->pc = 0x78FFD8u;
            goto label_78ffd8;
        }
    }
    ctx->pc = 0x78FFCCu;
    // 0x78ffcc: 0xc208072  jal         func_8201C8
    ctx->pc = 0x78FFCCu;
    SET_GPR_U32(ctx, 31, 0x78FFD4u);
    ctx->pc = 0x78FFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FFCCu;
    // 0x78ffd0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8201C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8201C8u, 0x78FFCCu, 0x78FFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FFD4u;
label_78ffd4:
    // 0x78ffd4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78ffd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_78ffd8:
    // 0x78ffd8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x78ffd8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78ffdc: 0xc1e39d4  jal         func_78E750
    ctx->pc = 0x78FFDCu;
    SET_GPR_U32(ctx, 31, 0x78FFE4u);
    ctx->pc = 0x78FFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FFDCu;
    // 0x78ffe0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78E750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78E750u, 0x78FFDCu, 0x78FFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FFE4u;
label_78ffe4:
    // 0x78ffe4: 0x8e44d4a0  lw          $a0, -0x2B60($s2)
    ctx->pc = 0x78ffe4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294956192)));
    // 0x78ffe8: 0xc207da8  jal         func_81F6A0
    ctx->pc = 0x78FFE8u;
    SET_GPR_U32(ctx, 31, 0x78FFF0u);
    ctx->pc = 0x78FFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78FFE8u;
    // 0x78ffec: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F6A0u, 0x78FFE8u, 0x78FFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78FFF0u;
label_78fff0:
    // 0x78fff0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x78fff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78fff4: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x78fff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x78fff8: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78FFF8u;
    {
        const bool branch_taken_0x78fff8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78fff8) {
            ctx->pc = 0x790010u;
            goto label_790010;
        }
    }
    ctx->pc = 0x790000u;
    // 0x790000: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x790000u;
    SET_GPR_U32(ctx, 31, 0x790008u);
    ctx->pc = 0x790004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790000u;
    // 0x790004: 0x8e44d4a0  lw          $a0, -0x2B60($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294956192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x790000u, 0x790008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790008u;
label_790008:
    // 0x790008: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x790008u;
    {
        const bool branch_taken_0x790008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x79000Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790008u;
        // 0x79000c: 0x26705600  addiu       $s0, $s3, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790008) {
            ctx->pc = 0x790024u;
            goto label_790024;
        }
    }
    ctx->pc = 0x790010u;
label_790010:
    // 0x790010: 0xc207d7c  jal         func_81F5F0
    ctx->pc = 0x790010u;
    SET_GPR_U32(ctx, 31, 0x790018u);
    ctx->pc = 0x790014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790010u;
    // 0x790014: 0x8e44d4a0  lw          $a0, -0x2B60($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294956192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5F0u, 0x790010u, 0x790018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790018u;
label_790018:
    // 0x790018: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x790018u;
    SET_GPR_U32(ctx, 31, 0x790020u);
    ctx->pc = 0x79001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790018u;
    // 0x79001c: 0x8e44d4a0  lw          $a0, -0x2B60($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294956192)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x790018u, 0x790020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790020u;
label_790020:
    // 0x790020: 0x26705600  addiu       $s0, $s3, 0x5600
    ctx->pc = 0x790020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 22016));
label_790024:
    // 0x790024: 0xc207dec  jal         func_81F7B0
    ctx->pc = 0x790024u;
    SET_GPR_U32(ctx, 31, 0x79002Cu);
    ctx->pc = 0x790028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790024u;
    // 0x790028: 0x8e041aa4  lw          $a0, 0x1AA4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6820)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7B0u, 0x790024u, 0x79002Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79002Cu;
label_79002c:
    // 0x79002c: 0xc1e58c8  jal         func_796320
    ctx->pc = 0x79002Cu;
    SET_GPR_U32(ctx, 31, 0x790034u);
    ctx->pc = 0x790030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x79002Cu;
    // 0x790030: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x796320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x796320u, 0x79002Cu, 0x790034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790034u;
label_790034:
    // 0x790034: 0xc1e2d82  jal         func_78B608
    ctx->pc = 0x790034u;
    SET_GPR_U32(ctx, 31, 0x79003Cu);
    ctx->pc = 0x790038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790034u;
    // 0x790038: 0xa2001aad  sb          $zero, 0x1AAD($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 6829), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x78B608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B608u, 0x790034u, 0x79003Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79003Cu;
label_79003c:
    // 0x79003c: 0x8e041ad4  lw          $a0, 0x1AD4($s0)
    ctx->pc = 0x79003cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6868)));
    // 0x790040: 0x50800006  beql        $a0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x790040u;
    {
        const bool branch_taken_0x790040 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x790040) {
            ctx->pc = 0x790044u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790040u;
            // 0x790044: 0x8e041af8  lw          $a0, 0x1AF8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6904)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x79005Cu;
            goto label_79005c;
        }
    }
    ctx->pc = 0x790048u;
    // 0x790048: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x790048u;
    SET_GPR_U32(ctx, 31, 0x790050u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x790048u, 0x790050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790050u;
label_790050:
    // 0x790050: 0xae001ad4  sw          $zero, 0x1AD4($s0)
    ctx->pc = 0x790050u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6868), GPR_U32(ctx, 0));
    // 0x790054: 0xae001ad8  sw          $zero, 0x1AD8($s0)
    ctx->pc = 0x790054u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6872), GPR_U32(ctx, 0));
    // 0x790058: 0x8e041af8  lw          $a0, 0x1AF8($s0)
    ctx->pc = 0x790058u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6904)));
label_79005c:
    // 0x79005c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x79005Cu;
    {
        const bool branch_taken_0x79005c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x79005c) {
            ctx->pc = 0x790060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79005Cu;
            // 0x790060: 0x8e041b38  lw          $a0, 0x1B38($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6968)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790074u;
            goto label_790074;
        }
    }
    ctx->pc = 0x790064u;
    // 0x790064: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x790064u;
    SET_GPR_U32(ctx, 31, 0x79006Cu);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x790064u, 0x79006Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79006Cu;
label_79006c:
    // 0x79006c: 0xae001af8  sw          $zero, 0x1AF8($s0)
    ctx->pc = 0x79006cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6904), GPR_U32(ctx, 0));
    // 0x790070: 0x8e041b38  lw          $a0, 0x1B38($s0)
    ctx->pc = 0x790070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6968)));
label_790074:
    // 0x790074: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x790074u;
    {
        const bool branch_taken_0x790074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x790074) {
            ctx->pc = 0x790088u;
            goto label_790088;
        }
    }
    ctx->pc = 0x79007Cu;
    // 0x79007c: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x79007Cu;
    SET_GPR_U32(ctx, 31, 0x790084u);
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x79007Cu, 0x790084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790084u;
label_790084:
    // 0x790084: 0xae001b38  sw          $zero, 0x1B38($s0)
    ctx->pc = 0x790084u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 6968), GPR_U32(ctx, 0));
label_790088:
    // 0x790088: 0xc1e6036  jal         func_7980D8
    ctx->pc = 0x790088u;
    SET_GPR_U32(ctx, 31, 0x790090u);
    ctx->pc = 0x7980D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7980D8u, 0x790088u, 0x790090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790090u;
label_790090:
    // 0x790090: 0x16800003  bnez        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x790090u;
    {
        const bool branch_taken_0x790090 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x790090) {
            ctx->pc = 0x7900A0u;
            goto label_7900a0;
        }
    }
    ctx->pc = 0x790098u;
    // 0x790098: 0xc1e4cba  jal         func_7932E8
    ctx->pc = 0x790098u;
    SET_GPR_U32(ctx, 31, 0x7900A0u);
    ctx->pc = 0x79009Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790098u;
    // 0x79009c: 0x8e041aa0  lw          $a0, 0x1AA0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6816)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7932E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7932E8u, 0x790098u, 0x7900A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7900A0u;
label_7900a0:
    // 0x7900a0: 0xc1e2d90  jal         func_78B640
    ctx->pc = 0x7900A0u;
    SET_GPR_U32(ctx, 31, 0x7900A8u);
    ctx->pc = 0x78B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78B640u, 0x7900A0u, 0x7900A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7900A8u;
label_7900a8:
    // 0x7900a8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7900a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7900ac: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7900acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7900b0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7900b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7900b4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7900b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7900b8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7900b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7900bc: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7900bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7900c0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7900c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7900c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7900C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7900C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7900C4u;
        // 0x7900c8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7900C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7900CCu;
    // 0x7900cc: 0x0  nop
    ctx->pc = 0x7900ccu;
    // NOP
}
