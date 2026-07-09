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

// Function: sub_001B5808
// Address: 0x1b5808 - 0x1b58b0
void sub_001B5808_0x1b5808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B5808_0x1b5808");
#endif

    switch (ctx->pc) {
        case 0x1b5830u: goto label_1b5830;
        case 0x1b5838u: goto label_1b5838;
        case 0x1b585cu: goto label_1b585c;
        case 0x1b5894u: goto label_1b5894;
        default: break;
    }

    ctx->pc = 0x1b5808u;

    // 0x1b5808: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1b5808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1b580c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b580cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b5810: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1b5810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1b5814: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1b5814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1b5818: 0x2451eff8  addiu       $s1, $v0, -0x1008
    ctx->pc = 0x1b5818u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963192));
    // 0x1b581c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1b581cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1b5820: 0x2412001f  addiu       $s2, $zero, 0x1F
    ctx->pc = 0x1b5820u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1b5824: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b5824u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b5828: 0x9625002e  lhu         $a1, 0x2E($s1)
    ctx->pc = 0x1b5828u;
    SET_GPR_U32(ctx, 5, (uint16_t)FAST_READ16(0x93F026u));
    // 0x1b582c: 0x0  nop
    ctx->pc = 0x1b582cu;
    // NOP
label_1b5830:
    // 0x1b5830: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B5830u;
    SET_GPR_U32(ctx, 31, 0x1B5838u);
    ctx->pc = 0x1B5834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5830u;
    // 0x1b5834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B5830u, 0x1B5838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5838u;
label_1b5838:
    // 0x1b5838: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1b5838u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b583c: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x1b583cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x1b5840: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x1b5840u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1b5844: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1b5844u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5848: 0x5060fff9  beql        $v1, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1B5848u;
    {
        const bool branch_taken_0x1b5848 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b5848) {
            ctx->pc = 0x1B584Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5848u;
            // 0x1b584c: 0x9625002e  lhu         $a1, 0x2E($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5830;
        }
    }
    ctx->pc = 0x1B5850u;
    // 0x1b5850: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x1b5850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b5854: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B5854u;
    SET_GPR_U32(ctx, 31, 0x1B585Cu);
    ctx->pc = 0x1B5858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B5854u;
    // 0x1b5858: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B5854u, 0x1B585Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B585Cu;
label_1b585c:
    // 0x1b585c: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x1b585cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b5860: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x1b5860u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x1b5864: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x1b5864u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x1b5868: 0x62080  sll         $a0, $a2, 2
    ctx->pc = 0x1b5868u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x1b586c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x1b586cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x1b5870: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1b5870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1b5874: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x1b5874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1b5878: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1b5878u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1b587c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x1b587cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1b5880: 0x5472ffeb  bnel        $v1, $s2, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B5880u;
    {
        const bool branch_taken_0x1b5880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 18));
        if (branch_taken_0x1b5880) {
            ctx->pc = 0x1B5884u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B5880u;
            // 0x1b5884: 0x9625002e  lhu         $a1, 0x2E($s1) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 46)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B5830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b5830;
        }
    }
    ctx->pc = 0x1B5888u;
    // 0x1b5888: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b5888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b588c: 0xc06d5ec  jal         func_1B57B0
    ctx->pc = 0x1B588Cu;
    SET_GPR_U32(ctx, 31, 0x1B5894u);
    ctx->pc = 0x1B5890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B588Cu;
    // 0x1b5890: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B57B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B57B0u, 0x1B588Cu, 0x1B5894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B5894u;
label_1b5894:
    // 0x1b5894: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1b5894u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b5898: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1b5898u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b589c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1b589cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b58a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b58a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b58a4: 0x3e00008  jr          $ra
    ctx->pc = 0x1B58A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B58A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B58A4u;
        // 0x1b58a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B58A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B58ACu;
    // 0x1b58ac: 0x0  nop
    ctx->pc = 0x1b58acu;
    // NOP
}
