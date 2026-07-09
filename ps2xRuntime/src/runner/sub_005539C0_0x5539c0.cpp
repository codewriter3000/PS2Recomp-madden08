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

// Function: sub_005539C0
// Address: 0x5539c0 - 0x553ac0
void sub_005539C0_0x5539c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005539C0_0x5539c0");
#endif

    switch (ctx->pc) {
        case 0x5539f8u: goto label_5539f8;
        default: break;
    }

    ctx->pc = 0x5539c0u;

    // 0x5539c0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5539c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5539c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5539c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5539c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5539c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5539cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5539ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5539d0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5539d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5539d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5539d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5539d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5539d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5539dc: 0x2e020002  sltiu       $v0, $s0, 0x2
    ctx->pc = 0x5539dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5539e0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5539E0u;
    {
        const bool branch_taken_0x5539e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5539E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5539E0u;
        // 0x5539e4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5539e0) {
            ctx->pc = 0x553A4Cu;
            goto label_553a4c;
        }
    }
    ctx->pc = 0x5539E8u;
    // 0x5539e8: 0x12400019  beqz        $s2, . + 4 + (0x19 << 2)
    ctx->pc = 0x5539E8u;
    {
        const bool branch_taken_0x5539e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5539ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5539E8u;
        // 0x5539ec: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5539e8) {
            ctx->pc = 0x553A50u;
            goto label_553a50;
        }
    }
    ctx->pc = 0x5539F0u;
    // 0x5539f0: 0xc154d98  jal         func_553660
    ctx->pc = 0x5539F0u;
    SET_GPR_U32(ctx, 31, 0x5539F8u);
    ctx->pc = 0x553660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553660u, 0x5539F0u, 0x5539F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5539F8u;
label_5539f8:
    // 0x5539f8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5539F8u;
    {
        const bool branch_taken_0x5539f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5539FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5539F8u;
        // 0x5539fc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5539f8) {
            ctx->pc = 0x553A4Cu;
            goto label_553a4c;
        }
    }
    ctx->pc = 0x553A00u;
    // 0x553a00: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x553a00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x553a04: 0x2022018  mult        $a0, $s0, $v0
    ctx->pc = 0x553a04u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x553a08: 0x2463d068  addiu       $v1, $v1, -0x2F98
    ctx->pc = 0x553a08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955112));
    // 0x553a0c: 0x833021  addu        $a2, $a0, $v1
    ctx->pc = 0x553a0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x553a10: 0x90c20008  lbu         $v0, 0x8($a2)
    ctx->pc = 0x553a10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x553a14: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x553A14u;
    {
        const bool branch_taken_0x553a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553A14u;
        // 0x553a18: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553a14) {
            ctx->pc = 0x553A50u;
            goto label_553a50;
        }
    }
    ctx->pc = 0x553A1Cu;
    // 0x553a1c: 0x90c2000a  lbu         $v0, 0xA($a2)
    ctx->pc = 0x553a1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x553a20: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x553A20u;
    {
        const bool branch_taken_0x553a20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x553A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553A20u;
        // 0x553a24: 0x641021  addu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553a20) {
            ctx->pc = 0x553A40u;
            goto label_553a40;
        }
    }
    ctx->pc = 0x553A28u;
    // 0x553a28: 0x9644000a  lhu         $a0, 0xA($s2)
    ctx->pc = 0x553a28u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 10)));
    // 0x553a2c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x553a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x553a30: 0x14830007  bne         $a0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x553A30u;
    {
        const bool branch_taken_0x553a30 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x553A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553A30u;
        // 0x553a34: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553a30) {
            ctx->pc = 0x553A50u;
            goto label_553a50;
        }
    }
    ctx->pc = 0x553A38u;
    // 0x553a38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x553A38u;
    {
        const bool branch_taken_0x553a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x553A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553A38u;
        // 0x553a3c: 0x8cd10000  lw          $s1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553a38) {
            ctx->pc = 0x553A50u;
            goto label_553a50;
        }
    }
    ctx->pc = 0x553A40u;
label_553a40:
    // 0x553a40: 0x90c20009  lbu         $v0, 0x9($a2)
    ctx->pc = 0x553a40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 9)));
    // 0x553a44: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x553A44u;
    {
        const bool branch_taken_0x553a44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x553a44) {
            ctx->pc = 0x553A48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553A44u;
            // 0x553a48: 0x8cd10000  lw          $s1, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x553A4Cu;
            goto label_553a4c;
        }
    }
    ctx->pc = 0x553A4Cu;
label_553a4c:
    // 0x553a4c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x553a4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_553a50:
    // 0x553a50: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x553a50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x553a54: 0x222001b  divu        $zero, $s1, $v0
    ctx->pc = 0x553a54u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 17) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,17); } }
    // 0x553a58: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x553A58u;
    {
        const bool branch_taken_0x553a58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x553a58) {
            ctx->pc = 0x553A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553A58u;
            // 0x553a5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x553A60u;
            goto label_553a60;
        }
    }
    ctx->pc = 0x553A60u;
label_553a60:
    // 0x553a60: 0x1812  mflo        $v1
    ctx->pc = 0x553a60u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x553a64: 0x2810  mfhi        $a1
    ctx->pc = 0x553a64u;
    SET_GPR_U64(ctx, 5, ctx->hi);
    // 0x553a68: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x553a68u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x553a6c: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x553A6Cu;
    {
        const bool branch_taken_0x553a6c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x553A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553A6Cu;
        // 0x553a70: 0x32403  sra         $a0, $v1, 16 (Delay Slot)
        SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x553a6c) {
            ctx->pc = 0x553A80u;
            goto label_553a80;
        }
    }
    ctx->pc = 0x553A74u;
    // 0x553a74: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x553a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x553a78: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x553a78u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x553a7c: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x553a7cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
label_553a80:
    // 0x553a80: 0x41200  sll         $v0, $a0, 8
    ctx->pc = 0x553a80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x553a84: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x553a84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x553a88: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x553a88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x553a8c: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x553A8Cu;
    {
        const bool branch_taken_0x553a8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x553a8c) {
            ctx->pc = 0x553A90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x553A8Cu;
            // 0x553a90: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x553A94u;
            goto label_553a94;
        }
    }
    ctx->pc = 0x553A94u;
label_553a94:
    // 0x553a94: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x553a94u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x553a98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x553a98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x553a9c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x553a9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x553aa0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x553aa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x553aa4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x553aa4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x553aa8: 0x1012  mflo        $v0
    ctx->pc = 0x553aa8u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x553aac: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x553aacu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x553ab0: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x553ab0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x553ab4: 0x3e00008  jr          $ra
    ctx->pc = 0x553AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x553AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x553AB4u;
        // 0x553ab8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x553AB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x553ABCu;
    // 0x553abc: 0x0  nop
    ctx->pc = 0x553abcu;
    // NOP
}
