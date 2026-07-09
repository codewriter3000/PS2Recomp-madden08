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

// Function: sub_0047F0B8
// Address: 0x47f0b8 - 0x47f140
void sub_0047F0B8_0x47f0b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047F0B8_0x47f0b8");
#endif

    switch (ctx->pc) {
        case 0x47f0e8u: goto label_47f0e8;
        case 0x47f0fcu: goto label_47f0fc;
        default: break;
    }

    ctx->pc = 0x47f0b8u;

    // 0x47f0b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47f0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47f0bc: 0x8f838378  lw          $v1, -0x7C88($gp)
    ctx->pc = 0x47f0bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f0c0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x47f0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x47f0c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47f0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47f0c8: 0x34108000  ori         $s0, $zero, 0x8000
    ctx->pc = 0x47f0c8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47f0cc: 0x703021  addu        $a2, $v1, $s0
    ctx->pc = 0x47f0ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x47f0d0: 0x90c27d7f  lbu         $v0, 0x7D7F($a2)
    ctx->pc = 0x47f0d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32127)));
    // 0x47f0d4: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x47F0D4u;
    {
        const bool branch_taken_0x47f0d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47f0d4) {
            ctx->pc = 0x47F0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47F0D4u;
            // 0x47f0d8: 0x90c47d7f  lbu         $a0, 0x7D7F($a2) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 32127)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47F104u;
            goto label_47f104;
        }
    }
    ctx->pc = 0x47F0DCu;
    // 0x47f0dc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x47f0dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x47f0e0: 0xc11fd80  jal         func_47F600
    ctx->pc = 0x47F0E0u;
    SET_GPR_U32(ctx, 31, 0x47F0E8u);
    ctx->pc = 0x47F0E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F0E0u;
    // 0x47f0e4: 0xa4c27d78  sh          $v0, 0x7D78($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 32120), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47F600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47F600u, 0x47F0E0u, 0x47F0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F0E8u;
label_47f0e8:
    // 0x47f0e8: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47f0e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47f0ec: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x47f0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x47f0f0: 0x90447d7e  lbu         $a0, 0x7D7E($v0)
    ctx->pc = 0x47f0f0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32126)));
    // 0x47f0f4: 0xc11fb30  jal         func_47ECC0
    ctx->pc = 0x47F0F4u;
    SET_GPR_U32(ctx, 31, 0x47F0FCu);
    ctx->pc = 0x47F0F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47F0F4u;
    // 0x47f0f8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x47ECC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47ECC0u, 0x47F0F4u, 0x47F0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F0FCu;
label_47f0fc:
    // 0x47f0fc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47F0FCu;
    {
        const bool branch_taken_0x47f0fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F0FCu;
        // 0x47f100: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f0fc) {
            ctx->pc = 0x47F130u;
            goto label_47f130;
        }
    }
    ctx->pc = 0x47F104u;
label_47f104:
    // 0x47f104: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x47f104u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47f108: 0x94c57d78  lhu         $a1, 0x7D78($a2)
    ctx->pc = 0x47f108u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 32120)));
    // 0x47f10c: 0x831804  sllv        $v1, $v1, $a0
    ctx->pc = 0x47f10cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 4) & 0x1F));
    // 0x47f110: 0xa31024  and         $v0, $a1, $v1
    ctx->pc = 0x47f110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 3));
    // 0x47f114: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47F114u;
    {
        const bool branch_taken_0x47f114 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F114u;
        // 0x47f118: 0x31027  nor         $v0, $zero, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f114) {
            ctx->pc = 0x47F124u;
            goto label_47f124;
        }
    }
    ctx->pc = 0x47F11Cu;
    // 0x47f11c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47F11Cu;
    {
        const bool branch_taken_0x47f11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F11Cu;
        // 0x47f120: 0xa21024  and         $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47f11c) {
            ctx->pc = 0x47F128u;
            goto label_47f128;
        }
    }
    ctx->pc = 0x47F124u;
label_47f124:
    // 0x47f124: 0xa31025  or          $v0, $a1, $v1
    ctx->pc = 0x47f124u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 3));
label_47f128:
    // 0x47f128: 0xa4c27d78  sh          $v0, 0x7D78($a2)
    ctx->pc = 0x47f128u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 32120), (uint16_t)GPR_U32(ctx, 2));
    // 0x47f12c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x47f12cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_47f130:
    // 0x47f130: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47f130u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47f134: 0x3e00008  jr          $ra
    ctx->pc = 0x47F134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47F138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F134u;
        // 0x47f138: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F134u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F13Cu;
    // 0x47f13c: 0x0  nop
    ctx->pc = 0x47f13cu;
    // NOP
}
