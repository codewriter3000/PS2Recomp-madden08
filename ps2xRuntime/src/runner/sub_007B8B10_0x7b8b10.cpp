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

// Function: sub_007B8B10
// Address: 0x7b8b10 - 0x7b8c18
void sub_007B8B10_0x7b8b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B8B10_0x7b8b10");
#endif

    switch (ctx->pc) {
        case 0x7b8b10u: goto label_7b8b10;
        case 0x7b8b14u: goto label_7b8b14;
        case 0x7b8b18u: goto label_7b8b18;
        case 0x7b8b1cu: goto label_7b8b1c;
        case 0x7b8b20u: goto label_7b8b20;
        case 0x7b8b24u: goto label_7b8b24;
        case 0x7b8b28u: goto label_7b8b28;
        case 0x7b8b2cu: goto label_7b8b2c;
        case 0x7b8b30u: goto label_7b8b30;
        case 0x7b8b34u: goto label_7b8b34;
        case 0x7b8b38u: goto label_7b8b38;
        case 0x7b8b3cu: goto label_7b8b3c;
        case 0x7b8b40u: goto label_7b8b40;
        case 0x7b8b44u: goto label_7b8b44;
        case 0x7b8b48u: goto label_7b8b48;
        case 0x7b8b4cu: goto label_7b8b4c;
        case 0x7b8b50u: goto label_7b8b50;
        case 0x7b8b54u: goto label_7b8b54;
        case 0x7b8b58u: goto label_7b8b58;
        case 0x7b8b5cu: goto label_7b8b5c;
        case 0x7b8b60u: goto label_7b8b60;
        case 0x7b8b64u: goto label_7b8b64;
        case 0x7b8b68u: goto label_7b8b68;
        case 0x7b8b6cu: goto label_7b8b6c;
        case 0x7b8b70u: goto label_7b8b70;
        case 0x7b8b74u: goto label_7b8b74;
        case 0x7b8b78u: goto label_7b8b78;
        case 0x7b8b7cu: goto label_7b8b7c;
        case 0x7b8b80u: goto label_7b8b80;
        case 0x7b8b84u: goto label_7b8b84;
        case 0x7b8b88u: goto label_7b8b88;
        case 0x7b8b8cu: goto label_7b8b8c;
        case 0x7b8b90u: goto label_7b8b90;
        case 0x7b8b94u: goto label_7b8b94;
        case 0x7b8b98u: goto label_7b8b98;
        case 0x7b8b9cu: goto label_7b8b9c;
        case 0x7b8ba0u: goto label_7b8ba0;
        case 0x7b8ba4u: goto label_7b8ba4;
        case 0x7b8ba8u: goto label_7b8ba8;
        case 0x7b8bacu: goto label_7b8bac;
        case 0x7b8bb0u: goto label_7b8bb0;
        case 0x7b8bb4u: goto label_7b8bb4;
        case 0x7b8bb8u: goto label_7b8bb8;
        case 0x7b8bbcu: goto label_7b8bbc;
        case 0x7b8bc0u: goto label_7b8bc0;
        case 0x7b8bc4u: goto label_7b8bc4;
        case 0x7b8bc8u: goto label_7b8bc8;
        case 0x7b8bccu: goto label_7b8bcc;
        case 0x7b8bd0u: goto label_7b8bd0;
        case 0x7b8bd4u: goto label_7b8bd4;
        case 0x7b8bd8u: goto label_7b8bd8;
        case 0x7b8bdcu: goto label_7b8bdc;
        case 0x7b8be0u: goto label_7b8be0;
        case 0x7b8be4u: goto label_7b8be4;
        case 0x7b8be8u: goto label_7b8be8;
        case 0x7b8becu: goto label_7b8bec;
        case 0x7b8bf0u: goto label_7b8bf0;
        case 0x7b8bf4u: goto label_7b8bf4;
        case 0x7b8bf8u: goto label_7b8bf8;
        case 0x7b8bfcu: goto label_7b8bfc;
        case 0x7b8c00u: goto label_7b8c00;
        case 0x7b8c04u: goto label_7b8c04;
        case 0x7b8c08u: goto label_7b8c08;
        case 0x7b8c0cu: goto label_7b8c0c;
        case 0x7b8c10u: goto label_7b8c10;
        case 0x7b8c14u: goto label_7b8c14;
        default: break;
    }

    ctx->pc = 0x7b8b10u;

label_7b8b10:
    // 0x7b8b10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7b8b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_7b8b14:
    // 0x7b8b14: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7b8b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_7b8b18:
    // 0x7b8b18: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7b8b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_7b8b1c:
    // 0x7b8b1c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7b8b1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7b8b20:
    // 0x7b8b20: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7b8b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_7b8b24:
    // 0x7b8b24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7b8b24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b8b28:
    // 0x7b8b28: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7b8b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_7b8b2c:
    // 0x7b8b2c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7b8b2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7b8b30:
    // 0x7b8b30: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7b8b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_7b8b34:
    // 0x7b8b34: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7b8b34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7b8b38:
    // 0x7b8b38: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x7b8b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_7b8b3c:
    // 0x7b8b3c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x7b8b3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7b8b40:
    // 0x7b8b40: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7b8b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_7b8b44:
    // 0x7b8b44: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x7b8b44u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7b8b48:
    // 0x7b8b48: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7b8b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_7b8b4c:
    // 0x7b8b4c: 0x12400013  beqz        $s2, . + 4 + (0x13 << 2)
label_7b8b50:
    if (ctx->pc == 0x7B8B50u) {
        ctx->pc = 0x7B8B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B4Cu;
        // 0x7b8b50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8B54u;
        goto label_7b8b54;
    }
    ctx->pc = 0x7B8B4Cu;
    {
        const bool branch_taken_0x7b8b4c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B4Cu;
        // 0x7b8b50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8b4c) {
            ctx->pc = 0x7B8B9Cu;
            goto label_7b8b9c;
        }
    }
    ctx->pc = 0x7B8B54u;
label_7b8b54:
    // 0x7b8b54: 0x2721021  addu        $v0, $s3, $s2
    ctx->pc = 0x7b8b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
label_7b8b58:
    // 0x7b8b58: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x7b8b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_7b8b5c:
    // 0x7b8b5c: 0x28042  srl         $s0, $v0, 1
    ctx->pc = 0x7b8b5cu;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_7b8b60:
    // 0x7b8b60: 0x2151018  mult        $v0, $s0, $s5
    ctx->pc = 0x7b8b60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7b8b64:
    // 0x7b8b64: 0x568821  addu        $s1, $v0, $s6
    ctx->pc = 0x7b8b64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_7b8b68:
    // 0x7b8b68: 0x280f809  jalr        $s4
label_7b8b6c:
    if (ctx->pc == 0x7B8B6Cu) {
        ctx->pc = 0x7B8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B68u;
        // 0x7b8b6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8B70u;
        goto label_7b8b70;
    }
    ctx->pc = 0x7B8B68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7B8B70u);
        ctx->pc = 0x7B8B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B68u;
        // 0x7b8b6c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8B68u, 0x7B8B70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7B8B70u;
label_7b8b70:
    // 0x7b8b70: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
label_7b8b74:
    if (ctx->pc == 0x7B8B74u) {
        ctx->pc = 0x7B8B78u;
        goto label_7b8b78;
    }
    ctx->pc = 0x7B8B70u;
    {
        const bool branch_taken_0x7b8b70 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7b8b70) {
            ctx->pc = 0x7B8B80u;
            goto label_7b8b80;
        }
    }
    ctx->pc = 0x7B8B78u;
label_7b8b78:
    // 0x7b8b78: 0x10000005  b           . + 4 + (0x5 << 2)
label_7b8b7c:
    if (ctx->pc == 0x7B8B7Cu) {
        ctx->pc = 0x7B8B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B78u;
        // 0x7b8b7c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8B80u;
        goto label_7b8b80;
    }
    ctx->pc = 0x7B8B78u;
    {
        const bool branch_taken_0x7b8b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B78u;
        // 0x7b8b7c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8b78) {
            ctx->pc = 0x7B8B90u;
            goto label_7b8b90;
        }
    }
    ctx->pc = 0x7B8B80u;
label_7b8b80:
    // 0x7b8b80: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
label_7b8b84:
    if (ctx->pc == 0x7B8B84u) {
        ctx->pc = 0x7B8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B80u;
        // 0x7b8b84: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8B88u;
        goto label_7b8b88;
    }
    ctx->pc = 0x7B8B80u;
    {
        const bool branch_taken_0x7b8b80 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x7B8B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B80u;
        // 0x7b8b84: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8b80) {
            ctx->pc = 0x7B8B90u;
            goto label_7b8b90;
        }
    }
    ctx->pc = 0x7B8B88u;
label_7b8b88:
    // 0x7b8b88: 0x10000005  b           . + 4 + (0x5 << 2)
label_7b8b8c:
    if (ctx->pc == 0x7B8B8Cu) {
        ctx->pc = 0x7B8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B88u;
        // 0x7b8b8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8B90u;
        goto label_7b8b90;
    }
    ctx->pc = 0x7B8B88u;
    {
        const bool branch_taken_0x7b8b88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B8B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B88u;
        // 0x7b8b8c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8b88) {
            ctx->pc = 0x7B8BA0u;
            goto label_7b8ba0;
        }
    }
    ctx->pc = 0x7B8B90u;
label_7b8b90:
    // 0x7b8b90: 0x272102b  sltu        $v0, $s3, $s2
    ctx->pc = 0x7b8b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_7b8b94:
    // 0x7b8b94: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
label_7b8b98:
    if (ctx->pc == 0x7B8B98u) {
        ctx->pc = 0x7B8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B94u;
        // 0x7b8b98: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8B9Cu;
        goto label_7b8b9c;
    }
    ctx->pc = 0x7B8B94u;
    {
        const bool branch_taken_0x7b8b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B8B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8B94u;
        // 0x7b8b98: 0x2721021  addu        $v0, $s3, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8b94) {
            ctx->pc = 0x7B8B58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b8b58;
        }
    }
    ctx->pc = 0x7B8B9Cu;
label_7b8b9c:
    // 0x7b8b9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7b8b9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7b8ba0:
    // 0x7b8ba0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7b8ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7b8ba4:
    // 0x7b8ba4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7b8ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7b8ba8:
    // 0x7b8ba8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7b8ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7b8bac:
    // 0x7b8bac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7b8bacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7b8bb0:
    // 0x7b8bb0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7b8bb0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7b8bb4:
    // 0x7b8bb4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7b8bb4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7b8bb8:
    // 0x7b8bb8: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7b8bb8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7b8bbc:
    // 0x7b8bbc: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x7b8bbcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7b8bc0:
    // 0x7b8bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b8bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b8bc4:
    // 0x7b8bc4: 0x3e00008  jr          $ra
label_7b8bc8:
    if (ctx->pc == 0x7B8BC8u) {
        ctx->pc = 0x7B8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8BC4u;
        // 0x7b8bc8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8BCCu;
        goto label_7b8bcc;
    }
    ctx->pc = 0x7B8BC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8BC4u;
        // 0x7b8bc8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8BC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8BCCu;
label_7b8bcc:
    // 0x7b8bcc: 0x0  nop
    ctx->pc = 0x7b8bccu;
    // NOP
label_7b8bd0:
    // 0x7b8bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b8bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b8bd4:
    // 0x7b8bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b8bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7b8bd8:
    // 0x7b8bd8: 0xc1eb932  jal         func_7AE4C8
label_7b8bdc:
    if (ctx->pc == 0x7B8BDCu) {
        ctx->pc = 0x7B8BE0u;
        goto label_7b8be0;
    }
    ctx->pc = 0x7B8BD8u;
    SET_GPR_U32(ctx, 31, 0x7B8BE0u);
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7B8BD8u, 0x7B8BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8BE0u;
label_7b8be0:
    // 0x7b8be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b8be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b8be4:
    // 0x7b8be4: 0x3e00008  jr          $ra
label_7b8be8:
    if (ctx->pc == 0x7B8BE8u) {
        ctx->pc = 0x7B8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8BE4u;
        // 0x7b8be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8BECu;
        goto label_7b8bec;
    }
    ctx->pc = 0x7B8BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8BE4u;
        // 0x7b8be8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8BECu;
label_7b8bec:
    // 0x7b8bec: 0x0  nop
    ctx->pc = 0x7b8becu;
    // NOP
label_7b8bf0:
    // 0x7b8bf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7b8bf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7b8bf4:
    // 0x7b8bf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7b8bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7b8bf8:
    // 0x7b8bf8: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
label_7b8bfc:
    if (ctx->pc == 0x7B8BFCu) {
        ctx->pc = 0x7B8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8BF8u;
        // 0x7b8bfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C00u;
        goto label_7b8c00;
    }
    ctx->pc = 0x7B8BF8u;
    {
        const bool branch_taken_0x7b8bf8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x7B8BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8BF8u;
        // 0x7b8bfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b8bf8) {
            ctx->pc = 0x7B8C08u;
            goto label_7b8c08;
        }
    }
    ctx->pc = 0x7B8C00u;
label_7b8c00:
    // 0x7b8c00: 0xc207df0  jal         func_81F7C0
label_7b8c04:
    if (ctx->pc == 0x7B8C04u) {
        ctx->pc = 0x7B8C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C00u;
        // 0x7b8c04: 0x8f845914  lw          $a0, 0x5914($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22804)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C08u;
        goto label_7b8c08;
    }
    ctx->pc = 0x7B8C00u;
    SET_GPR_U32(ctx, 31, 0x7B8C08u);
    ctx->pc = 0x7B8C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B8C00u;
    // 0x7b8c04: 0x8f845914  lw          $a0, 0x5914($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7B8C00u, 0x7B8C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B8C08u;
label_7b8c08:
    // 0x7b8c08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b8c08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7b8c0c:
    // 0x7b8c0c: 0x3e00008  jr          $ra
label_7b8c10:
    if (ctx->pc == 0x7B8C10u) {
        ctx->pc = 0x7B8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C0Cu;
        // 0x7b8c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7B8C14u;
        goto label_7b8c14;
    }
    ctx->pc = 0x7B8C0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B8C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B8C0Cu;
        // 0x7b8c10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B8C0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B8C14u;
label_7b8c14:
    // 0x7b8c14: 0x0  nop
    ctx->pc = 0x7b8c14u;
    // NOP
}
