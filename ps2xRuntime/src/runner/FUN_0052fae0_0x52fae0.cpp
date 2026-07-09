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

// Function: FUN_0052fae0
// Address: 0x52fae0 - 0x52fb9c
void FUN_0052fae0_0x52fae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052fae0_0x52fae0");
#endif

    switch (ctx->pc) {
        case 0x52fb24u: goto label_52fb24;
        case 0x52fb34u: goto label_52fb34;
        case 0x52fb6cu: goto label_52fb6c;
        case 0x52fb84u: goto label_52fb84;
        default: break;
    }

    ctx->pc = 0x52fae0u;

    // 0x52fae0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52fae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52fae4: 0x2ca2000d  sltiu       $v0, $a1, 0xD
    ctx->pc = 0x52fae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x52fae8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52fae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52faec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52faecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52faf0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52faf0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52faf4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52faf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52faf8: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x52FAF8u;
    {
        const bool branch_taken_0x52faf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FAF8u;
        // 0x52fafc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52faf8) {
            ctx->pc = 0x52FB84u;
            goto label_52fb84;
        }
    }
    ctx->pc = 0x52FB00u;
    // 0x52fb00: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x52fb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52fb04: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x52fb04u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x52fb08: 0x24422b10  addiu       $v0, $v0, 0x2B10
    ctx->pc = 0x52fb08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11024));
    // 0x52fb0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52fb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52fb10: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52fb10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52fb14: 0x800008  jr          $a0
    ctx->pc = 0x52FB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52FB1Cu: goto label_52fb1c;
            case 0x52FB2Cu: goto label_52fb2c;
            case 0x52FB3Cu: goto label_52fb3c;
            case 0x52FB4Cu: goto label_52fb4c;
            case 0x52FB84u: goto label_52fb84;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FB14u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52FB1Cu;
label_52fb1c:
    // 0x52fb1c: 0xc14be7a  jal         func_52F9E8
    ctx->pc = 0x52FB1Cu;
    SET_GPR_U32(ctx, 31, 0x52FB24u);
    ctx->pc = 0x52FB20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB1Cu;
    // 0x52fb20: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52F9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52F9E8u, 0x52FB1Cu, 0x52FB24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FB24u;
label_52fb24:
    // 0x52fb24: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x52FB24u;
    {
        const bool branch_taken_0x52fb24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB24u;
        // 0x52fb28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fb24) {
            ctx->pc = 0x52FB88u;
            goto label_52fb88;
        }
    }
    ctx->pc = 0x52FB2Cu;
label_52fb2c:
    // 0x52fb2c: 0xc14bee8  jal         func_52FBA0
    ctx->pc = 0x52FB2Cu;
    SET_GPR_U32(ctx, 31, 0x52FB34u);
    ctx->pc = 0x52FB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB2Cu;
    // 0x52fb30: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52FBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52FBA0u, 0x52FB2Cu, 0x52FB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FB34u;
label_52fb34:
    // 0x52fb34: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x52FB34u;
    {
        const bool branch_taken_0x52fb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB34u;
        // 0x52fb38: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fb34) {
            ctx->pc = 0x52FB88u;
            goto label_52fb88;
        }
    }
    ctx->pc = 0x52FB3Cu;
label_52fb3c:
    // 0x52fb3c: 0x924200e5  lbu         $v0, 0xE5($s2)
    ctx->pc = 0x52fb3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 229)));
    // 0x52fb40: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x52fb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x52fb44: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x52FB44u;
    {
        const bool branch_taken_0x52fb44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB44u;
        // 0x52fb48: 0xa24200e5  sb          $v0, 0xE5($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 229), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52fb44) {
            ctx->pc = 0x52FB84u;
            goto label_52fb84;
        }
    }
    ctx->pc = 0x52FB4Cu;
label_52fb4c:
    // 0x52fb4c: 0x24b1fffa  addiu       $s1, $a1, -0x6
    ctx->pc = 0x52fb4cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967290));
    // 0x52fb50: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x52fb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52fb54: 0x2228818  mult        $s1, $s1, $v0
    ctx->pc = 0x52fb54u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x52fb58: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52fb58u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52fb5c: 0x2610caa8  addiu       $s0, $s0, -0x3558
    ctx->pc = 0x52fb5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953640));
    // 0x52fb60: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fb64: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52FB64u;
    SET_GPR_U32(ctx, 31, 0x52FB6Cu);
    ctx->pc = 0x52FB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB64u;
    // 0x52fb68: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52FB64u, 0x52FB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FB6Cu;
label_52fb6c:
    // 0x52fb6c: 0x2111021  addu        $v0, $s0, $s1
    ctx->pc = 0x52fb6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 17)));
    // 0x52fb70: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52fb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52fb74: 0x2610000c  addiu       $s0, $s0, 0xC
    ctx->pc = 0x52fb74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x52fb78: 0x8c460018  lw          $a2, 0x18($v0)
    ctx->pc = 0x52fb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x52fb7c: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52FB7Cu;
    SET_GPR_U32(ctx, 31, 0x52FB84u);
    ctx->pc = 0x52FB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52FB7Cu;
    // 0x52fb80: 0x2302821  addu        $a1, $s1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52FB7Cu, 0x52FB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52FB84u;
label_52fb84:
    // 0x52fb84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52fb84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_52fb88:
    // 0x52fb88: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52fb88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52fb8c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52fb8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52fb90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52fb90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52fb94: 0x3e00008  jr          $ra
    ctx->pc = 0x52FB94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52FB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52FB94u;
        // 0x52fb98: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52FB94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52FB9Cu;
}
