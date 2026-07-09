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

// Function: sub_005BDDF0
// Address: 0x5bddf0 - 0x5bdea0
void sub_005BDDF0_0x5bddf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BDDF0_0x5bddf0");
#endif

    switch (ctx->pc) {
        case 0x5bde2cu: goto label_5bde2c;
        case 0x5bde58u: goto label_5bde58;
        case 0x5bde74u: goto label_5bde74;
        case 0x5bde88u: goto label_5bde88;
        default: break;
    }

    ctx->pc = 0x5bddf0u;

    // 0x5bddf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5bddf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5bddf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5bddf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5bddf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5bddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5bddfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5bddfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bde00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5bde00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5bde04: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5bde04u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5bde08: 0x8205001a  lb          $a1, 0x1A($s0)
    ctx->pc = 0x5bde08u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x5bde0c: 0x4a10005  bgez        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5BDE0Cu;
    {
        const bool branch_taken_0x5bde0c = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x5BDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDE0Cu;
        // 0x5bde10: 0x92040019  lbu         $a0, 0x19($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 25)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bde0c) {
            ctx->pc = 0x5BDE24u;
            goto label_5bde24;
        }
    }
    ctx->pc = 0x5BDE14u;
    // 0x5bde14: 0x51023  negu        $v0, $a1
    ctx->pc = 0x5bde14u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 5)));
    // 0x5bde18: 0x38840001  xori        $a0, $a0, 0x1
    ctx->pc = 0x5bde18u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x5bde1c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x5bde1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x5bde20: 0x22e03  sra         $a1, $v0, 24
    ctx->pc = 0x5bde20u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 24));
label_5bde24:
    // 0x5bde24: 0xc16fbde  jal         func_5BEF78
    ctx->pc = 0x5BDE24u;
    SET_GPR_U32(ctx, 31, 0x5BDE2Cu);
    ctx->pc = 0x5BEF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BEF78u, 0x5BDE24u, 0x5BDE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDE2Cu;
label_5bde2c:
    // 0x5bde2c: 0x56200017  bnel        $s1, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x5BDE2Cu;
    {
        const bool branch_taken_0x5bde2c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x5bde2c) {
            ctx->pc = 0x5BDE30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDE2Cu;
            // 0x5bde30: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDE8Cu;
            goto label_5bde8c;
        }
    }
    ctx->pc = 0x5BDE34u;
    // 0x5bde34: 0x8203001a  lb          $v1, 0x1A($s0)
    ctx->pc = 0x5bde34u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x5bde38: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5bde38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5bde3c: 0x54620013  bnel        $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x5BDE3Cu;
    {
        const bool branch_taken_0x5bde3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5bde3c) {
            ctx->pc = 0x5BDE40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5BDE3Cu;
            // 0x5bde40: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5BDE8Cu;
            goto label_5bde8c;
        }
    }
    ctx->pc = 0x5BDE44u;
    // 0x5bde44: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x5bde44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5bde48: 0x14c0000c  bnez        $a2, . + 4 + (0xC << 2)
    ctx->pc = 0x5BDE48u;
    {
        const bool branch_taken_0x5bde48 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x5BDE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDE48u;
        // 0x5bde4c: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bde48) {
            ctx->pc = 0x5BDE7Cu;
            goto label_5bde7c;
        }
    }
    ctx->pc = 0x5BDE50u;
    // 0x5bde50: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5BDE50u;
    SET_GPR_U32(ctx, 31, 0x5BDE58u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5BDE50u, 0x5BDE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDE58u;
label_5bde58:
    // 0x5bde58: 0x23200  sll         $a2, $v0, 8
    ctx->pc = 0x5bde58u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x5bde5c: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5bde5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5bde60: 0x30c6ff00  andi        $a2, $a2, 0xFF00
    ctx->pc = 0x5bde60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65280);
    // 0x5bde64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bde64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bde68: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x5bde68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x5bde6c: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5BDE6Cu;
    SET_GPR_U32(ctx, 31, 0x5BDE74u);
    ctx->pc = 0x5BDE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDE6Cu;
    // 0x5bde70: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5BDE6Cu, 0x5BDE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDE74u;
label_5bde74:
    // 0x5bde74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5BDE74u;
    {
        const bool branch_taken_0x5bde74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BDE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDE74u;
        // 0x5bde78: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5bde74) {
            ctx->pc = 0x5BDE8Cu;
            goto label_5bde8c;
        }
    }
    ctx->pc = 0x5BDE7Cu;
label_5bde7c:
    // 0x5bde7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5bde7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5bde80: 0xc177d90  jal         func_5DF640
    ctx->pc = 0x5BDE80u;
    SET_GPR_U32(ctx, 31, 0x5BDE88u);
    ctx->pc = 0x5BDE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BDE80u;
    // 0x5bde84: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DF640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DF640u, 0x5BDE80u, 0x5BDE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BDE88u;
label_5bde88:
    // 0x5bde88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5bde88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5bde8c:
    // 0x5bde8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5bde8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5bde90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5bde90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5bde94: 0x3e00008  jr          $ra
    ctx->pc = 0x5BDE94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BDE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BDE94u;
        // 0x5bde98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BDE94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BDE9Cu;
    // 0x5bde9c: 0x0  nop
    ctx->pc = 0x5bde9cu;
    // NOP
}
