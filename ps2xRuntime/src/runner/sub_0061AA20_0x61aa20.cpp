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

// Function: sub_0061AA20
// Address: 0x61aa20 - 0x61aac0
void sub_0061AA20_0x61aa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061AA20_0x61aa20");
#endif

    switch (ctx->pc) {
        case 0x61aa38u: goto label_61aa38;
        default: break;
    }

    ctx->pc = 0x61aa20u;

    // 0x61aa20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61aa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61aa24: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x61aa24u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x61aa28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61aa28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61aa2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61aa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61aa30: 0xc186736  jal         func_619CD8
    ctx->pc = 0x61AA30u;
    SET_GPR_U32(ctx, 31, 0x61AA38u);
    ctx->pc = 0x61AA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61AA30u;
    // 0x61aa34: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x61AA30u, 0x61AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61AA38u;
label_61aa38:
    // 0x61aa38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x61aa38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61aa3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61aa40: 0x5062001a  beql        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x61AA40u;
    {
        const bool branch_taken_0x61aa40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x61aa40) {
            ctx->pc = 0x61AA44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61AA40u;
            // 0x61aa44: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61AAACu;
            goto label_61aaac;
        }
    }
    ctx->pc = 0x61AA48u;
    // 0x61aa48: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x61AA48u;
    {
        const bool branch_taken_0x61aa48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AA48u;
        // 0x61aa4c: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aa48) {
            ctx->pc = 0x61AA70u;
            goto label_61aa70;
        }
    }
    ctx->pc = 0x61AA50u;
    // 0x61aa50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x61aa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x61aa54: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61AA54u;
    {
        const bool branch_taken_0x61aa54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AA54u;
        // 0x61aa58: 0x1010c0  sll         $v0, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aa54) {
            ctx->pc = 0x61AA7Cu;
            goto label_61aa7c;
        }
    }
    ctx->pc = 0x61AA5Cu;
    // 0x61aa5c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x61aa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61aa60: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61AA60u;
    {
        const bool branch_taken_0x61aa60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x61AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AA60u;
        // 0x61aa64: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aa60) {
            ctx->pc = 0x61AA88u;
            goto label_61aa88;
        }
    }
    ctx->pc = 0x61AA68u;
    // 0x61aa68: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x61AA68u;
    {
        const bool branch_taken_0x61aa68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AA6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AA68u;
        // 0x61aa6c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aa68) {
            ctx->pc = 0x61AAB0u;
            goto label_61aab0;
        }
    }
    ctx->pc = 0x61AA70u;
label_61aa70:
    // 0x61aa70: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x61aa70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61aa74: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x61AA74u;
    {
        const bool branch_taken_0x61aa74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AA74u;
        // 0x61aa78: 0x501021  addu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aa74) {
            ctx->pc = 0x61AA94u;
            goto label_61aa94;
        }
    }
    ctx->pc = 0x61AA7Cu;
label_61aa7c:
    // 0x61aa7c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x61aa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61aa80: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x61AA80u;
    {
        const bool branch_taken_0x61aa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61AA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AA80u;
        // 0x61aa84: 0x501023  subu        $v0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61aa80) {
            ctx->pc = 0x61AA94u;
            goto label_61aa94;
        }
    }
    ctx->pc = 0x61AA88u;
label_61aa88:
    // 0x61aa88: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x61aa88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x61aa8c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x61aa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x61aa90: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x61aa90u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_61aa94:
    // 0x61aa94: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x61AA94u;
    {
        const bool branch_taken_0x61aa94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x61aa94) {
            ctx->pc = 0x61AA98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61AA94u;
            // 0x61aa98: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x61AA9Cu;
            goto label_61aa9c;
        }
    }
    ctx->pc = 0x61AA9Cu;
label_61aa9c:
    // 0x61aa9c: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x61aa9cu;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x61aaa0: 0x1012  mflo        $v0
    ctx->pc = 0x61aaa0u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x61aaa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x61aaa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61aaa8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61aaa8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_61aaac:
    // 0x61aaac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61aaacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61aab0:
    // 0x61aab0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61aab0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61aab4: 0x3e00008  jr          $ra
    ctx->pc = 0x61AAB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61AAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61AAB4u;
        // 0x61aab8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61AAB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61AABCu;
    // 0x61aabc: 0x0  nop
    ctx->pc = 0x61aabcu;
    // NOP
}
