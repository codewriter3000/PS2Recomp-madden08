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

// Function: FUN_00541b20
// Address: 0x541b20 - 0x541c28
void FUN_00541b20_0x541b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00541b20_0x541b20");
#endif

    switch (ctx->pc) {
        case 0x541b44u: goto label_541b44;
        case 0x541c04u: goto label_541c04;
        default: break;
    }

    ctx->pc = 0x541b20u;

    // 0x541b20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x541b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x541b24: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x541b24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x541b28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x541b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x541b2c: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x541b2cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x541b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x541b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x541b34: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x541b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541b38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x541b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x541b3c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x541B3Cu;
    SET_GPR_U32(ctx, 31, 0x541B44u);
    ctx->pc = 0x541B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541B3Cu;
    // 0x541b40: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x541B3Cu, 0x541B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541B44u;
label_541b44:
    // 0x541b44: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x541b44u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x541b48: 0x10430033  beq         $v0, $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x541B48u;
    {
        const bool branch_taken_0x541b48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x541B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541B48u;
        // 0x541b4c: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541b48) {
            ctx->pc = 0x541C18u;
            goto label_541c18;
        }
    }
    ctx->pc = 0x541B50u;
    // 0x541b50: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x541b50u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
    // 0x541b54: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x541b54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x541b58: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x541b58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x541b5c: 0x451018  mult        $v0, $v0, $a1
    ctx->pc = 0x541b5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x541b60: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x541B60u;
    {
        const bool branch_taken_0x541b60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x541b60) {
            ctx->pc = 0x541B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x541B60u;
            // 0x541b64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x541B68u;
            goto label_541b68;
        }
    }
    ctx->pc = 0x541B68u;
label_541b68:
    // 0x541b68: 0x44001a  div         $zero, $v0, $a0
    ctx->pc = 0x541b68u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x541b6c: 0x1012  mflo        $v0
    ctx->pc = 0x541b6cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x541b70: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x541b70u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x541b74: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x541b74u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x541b78: 0x83001a  div         $zero, $a0, $v1
    ctx->pc = 0x541b78u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x541b7c: 0x1812  mflo        $v1
    ctx->pc = 0x541b7cu;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x541b80: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x541b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x541b84: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x541b84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x541b88: 0x32403  sra         $a0, $v1, 16
    ctx->pc = 0x541b88u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 3), 16));
    // 0x541b8c: 0x4800007  bltz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x541B8Cu;
    {
        const bool branch_taken_0x541b8c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x541B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541B8Cu;
        // 0x541b90: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x541b8c) {
            ctx->pc = 0x541BACu;
            goto label_541bac;
        }
    }
    ctx->pc = 0x541B94u;
    // 0x541b94: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x541B94u;
    {
        const bool branch_taken_0x541b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x541B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541B94u;
        // 0x541b98: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541b94) {
            ctx->pc = 0x541BA0u;
            goto label_541ba0;
        }
    }
    ctx->pc = 0x541B9Cu;
    // 0x541b9c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x541b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_541ba0:
    // 0x541ba0: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x541ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x541ba4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x541BA4u;
    {
        const bool branch_taken_0x541ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x541BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541BA4u;
        // 0x541ba8: 0x21c03  sra         $v1, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x541ba4) {
            ctx->pc = 0x541BB0u;
            goto label_541bb0;
        }
    }
    ctx->pc = 0x541BACu;
label_541bac:
    // 0x541bac: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x541bacu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_541bb0:
    // 0x541bb0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x541bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x541bb4: 0x24040063  addiu       $a0, $zero, 0x63
    ctx->pc = 0x541bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x541bb8: 0x24424238  addiu       $v0, $v0, 0x4238
    ctx->pc = 0x541bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16952));
    // 0x541bbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x541bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x541bc0: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x541bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x541bc4: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x541BC4u;
    {
        const bool branch_taken_0x541bc4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x541bc4) {
            ctx->pc = 0x541BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x541BC4u;
            // 0x541bc8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x541BCCu;
            goto label_541bcc;
        }
    }
    ctx->pc = 0x541BCCu;
label_541bcc:
    // 0x541bcc: 0x84a70002  lh          $a3, 0x2($a1)
    ctx->pc = 0x541bccu;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x541bd0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x541bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x541bd4: 0x84680000  lh          $t0, 0x0($v1)
    ctx->pc = 0x541bd4u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x541bd8: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x541bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x541bdc: 0x73200  sll         $a2, $a3, 8
    ctx->pc = 0x541bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x541be0: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x541be0u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x541be4: 0x82a00  sll         $a1, $t0, 8
    ctx->pc = 0x541be4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 8), 8));
    // 0x541be8: 0xc4001a  div         $zero, $a2, $a0
    ctx->pc = 0x541be8u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x541bec: 0xa82823  subu        $a1, $a1, $t0
    ctx->pc = 0x541becu;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x541bf0: 0x3012  mflo        $a2
    ctx->pc = 0x541bf0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x541bf4: 0xa4001a  div         $zero, $a1, $a0
    ctx->pc = 0x541bf4u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 5);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x541bf8: 0x2812  mflo        $a1
    ctx->pc = 0x541bf8u;
    SET_GPR_U64(ctx, 5, ctx->lo);
    // 0x541bfc: 0xc1d0816  jal         func_742058
    ctx->pc = 0x541BFCu;
    SET_GPR_U32(ctx, 31, 0x541C04u);
    ctx->pc = 0x541C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541BFCu;
    // 0x541c00: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742058u, 0x541BFCu, 0x541C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541C04u;
label_541c04:
    // 0x541c04: 0x96030b9c  lhu         $v1, 0xB9C($s0)
    ctx->pc = 0x541c04u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2972)));
    // 0x541c08: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x541c08u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x541c0c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x541c0cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x541c10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x541c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x541c14: 0xa6020b9c  sh          $v0, 0xB9C($s0)
    ctx->pc = 0x541c14u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 2972), (uint16_t)GPR_U32(ctx, 2));
label_541c18:
    // 0x541c18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x541c18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x541c1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x541c1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x541c20: 0x3e00008  jr          $ra
    ctx->pc = 0x541C20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x541C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x541C20u;
        // 0x541c24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x541C20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x541C28u;
}
