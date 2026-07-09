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

// Function: sub_002A58A8
// Address: 0x2a58a8 - 0x2a5940
void sub_002A58A8_0x2a58a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A58A8_0x2a58a8");
#endif

    switch (ctx->pc) {
        case 0x2a58bcu: goto label_2a58bc;
        case 0x2a58ccu: goto label_2a58cc;
        case 0x2a58e8u: goto label_2a58e8;
        case 0x2a5908u: goto label_2a5908;
        case 0x2a5924u: goto label_2a5924;
        default: break;
    }

    ctx->pc = 0x2a58a8u;

    // 0x2a58a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2a58a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2a58ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2a58acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2a58b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2a58b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2a58b4: 0xc099a96  jal         func_266A58
    ctx->pc = 0x2A58B4u;
    SET_GPR_U32(ctx, 31, 0x2A58BCu);
    ctx->pc = 0x2A58B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A58B4u;
    // 0x2a58b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x266A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x266A58u, 0x2A58B4u, 0x2A58BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A58BCu;
label_2a58bc:
    // 0x2a58bc: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2A58BCu;
    {
        const bool branch_taken_0x2a58bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A58C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A58BCu;
        // 0x2a58c0: 0x9382ff71  lbu         $v0, -0x8F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967153)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a58bc) {
            ctx->pc = 0x2A58D0u;
            goto label_2a58d0;
        }
    }
    ctx->pc = 0x2A58C4u;
    // 0x2a58c4: 0xc0996b6  jal         func_265AD8
    ctx->pc = 0x2A58C4u;
    SET_GPR_U32(ctx, 31, 0x2A58CCu);
    ctx->pc = 0x265AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265AD8u, 0x2A58C4u, 0x2A58CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A58CCu;
label_2a58cc:
    // 0x2a58cc: 0x9382ff71  lbu         $v0, -0x8F($gp)
    ctx->pc = 0x2a58ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967153)));
label_2a58d0:
    // 0x2a58d0: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A58D0u;
    {
        const bool branch_taken_0x2a58d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A58D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A58D0u;
        // 0x2a58d4: 0x9382ff70  lbu         $v0, -0x90($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a58d0) {
            ctx->pc = 0x2A58F0u;
            goto label_2a58f0;
        }
    }
    ctx->pc = 0x2A58D8u;
    // 0x2a58d8: 0x3c054f43  lui         $a1, 0x4F43
    ctx->pc = 0x2a58d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20291 << 16));
    // 0x2a58dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a58dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a58e0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2A58E0u;
    SET_GPR_U32(ctx, 31, 0x2A58E8u);
    ctx->pc = 0x2A58E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A58E0u;
    // 0x2a58e4: 0x34a54741  ori         $a1, $a1, 0x4741 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18241);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2A58E0u, 0x2A58E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A58E8u;
label_2a58e8:
    // 0x2a58e8: 0xa380ff71  sb          $zero, -0x8F($gp)
    ctx->pc = 0x2a58e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967153), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a58ec: 0x9382ff70  lbu         $v0, -0x90($gp)
    ctx->pc = 0x2a58ecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294967152)));
label_2a58f0:
    // 0x2a58f0: 0x14500007  bne         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A58F0u;
    {
        const bool branch_taken_0x2a58f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2A58F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A58F0u;
        // 0x2a58f4: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a58f0) {
            ctx->pc = 0x2A5910u;
            goto label_2a5910;
        }
    }
    ctx->pc = 0x2A58F8u;
    // 0x2a58f8: 0x3c054c4c  lui         $a1, 0x4C4C
    ctx->pc = 0x2a58f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19532 << 16));
    // 0x2a58fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2a58fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a5900: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2A5900u;
    SET_GPR_U32(ctx, 31, 0x2A5908u);
    ctx->pc = 0x2A5904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A5900u;
    // 0x2a5904: 0x34a54f43  ori         $a1, $a1, 0x4F43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20291);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2A5900u, 0x2A5908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5908u;
label_2a5908:
    // 0x2a5908: 0xa380ff70  sb          $zero, -0x90($gp)
    ctx->pc = 0x2a5908u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294967152), (uint8_t)GPR_U32(ctx, 0));
    // 0x2a590c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x2a590cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
label_2a5910:
    // 0x2a5910: 0x8c622868  lw          $v0, 0x2868($v1)
    ctx->pc = 0x2a5910u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 10344)));
    // 0x2a5914: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2A5914u;
    {
        const bool branch_taken_0x2a5914 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A5918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5914u;
        // 0x2a5918: 0x24642868  addiu       $a0, $v1, 0x2868 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 10344));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a5914) {
            ctx->pc = 0x2A5924u;
            goto label_2a5924;
        }
    }
    ctx->pc = 0x2A591Cu;
    // 0x2a591c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x2A591Cu;
    SET_GPR_U32(ctx, 31, 0x2A5924u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x2A591Cu, 0x2A5924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A5924u;
label_2a5924:
    // 0x2a5924: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2a5924u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2a5928: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2a5928u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2a592c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a592cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a5930: 0xaf82ff60  sw          $v0, -0xA0($gp)
    ctx->pc = 0x2a5930u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294967136), GPR_U32(ctx, 2));
    // 0x2a5934: 0x3e00008  jr          $ra
    ctx->pc = 0x2A5934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A5938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A5934u;
        // 0x2a5938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A5934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A593Cu;
    // 0x2a593c: 0x0  nop
    ctx->pc = 0x2a593cu;
    // NOP
}
