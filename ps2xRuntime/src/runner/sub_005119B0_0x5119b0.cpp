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

// Function: sub_005119B0
// Address: 0x5119b0 - 0x511a58
void sub_005119B0_0x5119b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005119B0_0x5119b0");
#endif

    switch (ctx->pc) {
        case 0x5119ccu: goto label_5119cc;
        case 0x511a1cu: goto label_511a1c;
        default: break;
    }

    ctx->pc = 0x5119b0u;

    // 0x5119b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5119b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5119b4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5119b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5119b8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5119b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5119bc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5119bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5119c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5119c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5119c4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5119C4u;
    SET_GPR_U32(ctx, 31, 0x5119CCu);
    ctx->pc = 0x5119C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5119C4u;
    // 0x5119c8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5119C4u, 0x5119CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5119CCu;
label_5119cc:
    // 0x5119cc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5119ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5119d0: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x5119D0u;
    {
        const bool branch_taken_0x5119d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5119D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5119D0u;
        // 0x5119d4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5119d0) {
            ctx->pc = 0x511A40u;
            goto label_511a40;
        }
    }
    ctx->pc = 0x5119D8u;
    // 0x5119d8: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5119d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5119dc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5119dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5119e0: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x5119e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x5119e4: 0x2c62005f  sltiu       $v0, $v1, 0x5F
    ctx->pc = 0x5119e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)95) ? 1 : 0);
    // 0x5119e8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5119E8u;
    {
        const bool branch_taken_0x5119e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5119ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5119E8u;
        // 0x5119ec: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5119e8) {
            ctx->pc = 0x511A10u;
            goto label_511a10;
        }
    }
    ctx->pc = 0x5119F0u;
    // 0x5119f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5119f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5119f4: 0x24421dd0  addiu       $v0, $v0, 0x1DD0
    ctx->pc = 0x5119f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7632));
    // 0x5119f8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5119f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5119fc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5119fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x511a00: 0x800008  jr          $a0
    ctx->pc = 0x511A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x511A08u: goto label_511a08;
            case 0x511A10u: goto label_511a10;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511A00u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x511A08u;
label_511a08:
    // 0x511a08: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x511A08u;
    {
        const bool branch_taken_0x511a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511A08u;
        // 0x511a0c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511a08) {
            ctx->pc = 0x511A14u;
            goto label_511a14;
        }
    }
    ctx->pc = 0x511A10u;
label_511a10:
    // 0x511a10: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x511a10u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_511a14:
    // 0x511a14: 0xc147480  jal         func_51D200
    ctx->pc = 0x511A14u;
    SET_GPR_U32(ctx, 31, 0x511A1Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x511A14u, 0x511A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x511A1Cu;
label_511a1c:
    // 0x511a1c: 0x92030225  lbu         $v1, 0x225($s0)
    ctx->pc = 0x511a1cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 549)));
    // 0x511a20: 0x2021026  xor         $v0, $s0, $v0
    ctx->pc = 0x511a20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x511a24: 0x2c630005  sltiu       $v1, $v1, 0x5
    ctx->pc = 0x511a24u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x511a28: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x511A28u;
    {
        const bool branch_taken_0x511a28 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x511A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511A28u;
        // 0x511a2c: 0x2880b  movn        $s1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511a28) {
            ctx->pc = 0x511A3Cu;
            goto label_511a3c;
        }
    }
    ctx->pc = 0x511A30u;
    // 0x511a30: 0x92020215  lbu         $v0, 0x215($s0)
    ctx->pc = 0x511a30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 533)));
    // 0x511a34: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x511a34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x511a38: 0x2880a  movz        $s1, $zero, $v0
    ctx->pc = 0x511a38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_511a3c:
    // 0x511a3c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x511a3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_511a40:
    // 0x511a40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x511a40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x511a44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x511a44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x511a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x511a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x511a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x511A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x511A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511A4Cu;
        // 0x511a50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511A54u;
    // 0x511a54: 0x0  nop
    ctx->pc = 0x511a54u;
    // NOP
}
