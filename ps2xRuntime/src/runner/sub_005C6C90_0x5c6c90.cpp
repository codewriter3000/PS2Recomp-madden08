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

// Function: sub_005C6C90
// Address: 0x5c6c90 - 0x5c6db8
void sub_005C6C90_0x5c6c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C6C90_0x5c6c90");
#endif

    switch (ctx->pc) {
        case 0x5c6ce4u: goto label_5c6ce4;
        case 0x5c6cfcu: goto label_5c6cfc;
        case 0x5c6d14u: goto label_5c6d14;
        case 0x5c6d24u: goto label_5c6d24;
        case 0x5c6d48u: goto label_5c6d48;
        default: break;
    }

    ctx->pc = 0x5c6c90u;

    // 0x5c6c90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5c6c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5c6c94: 0x8f8598f8  lw          $a1, -0x6708($gp)
    ctx->pc = 0x5c6c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6c98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5c6c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5c6c9c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5c6c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5c6ca0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5c6ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5c6ca4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5c6ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5c6ca8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5c6ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5c6cac: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5c6cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5c6cb0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x5c6cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x5c6cb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c6cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c6cb8: 0x90a20103  lbu         $v0, 0x103($a1)
    ctx->pc = 0x5c6cb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 259)));
    // 0x5c6cbc: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x5C6CBCu;
    {
        const bool branch_taken_0x5c6cbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6CBCu;
        // 0x5c6cc0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6cbc) {
            ctx->pc = 0x5C6D8Cu;
            goto label_5c6d8c;
        }
    }
    ctx->pc = 0x5C6CC4u;
    // 0x5c6cc4: 0x80b20102  lb          $s2, 0x102($a1)
    ctx->pc = 0x5c6cc4u;
    SET_GPR_S32(ctx, 18, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 258)));
    // 0x5c6cc8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5c6cc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6ccc: 0x12a040  sll         $s4, $s2, 1
    ctx->pc = 0x5c6cccu;
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x5c6cd0: 0xb41021  addu        $v0, $a1, $s4
    ctx->pc = 0x5c6cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 20)));
    // 0x5c6cd4: 0x1243002d  beq         $s2, $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x5C6CD4u;
    {
        const bool branch_taken_0x5c6cd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 3));
        ctx->pc = 0x5C6CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6CD4u;
        // 0x5c6cd8: 0x845600f0  lh          $s6, 0xF0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 22, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6cd4) {
            ctx->pc = 0x5C6D8Cu;
            goto label_5c6d8c;
        }
    }
    ctx->pc = 0x5C6CDCu;
    // 0x5c6cdc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C6CDCu;
    SET_GPR_U32(ctx, 31, 0x5C6CE4u);
    ctx->pc = 0x5C6CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6CDCu;
    // 0x5c6ce0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C6CDCu, 0x5C6CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6CE4u;
label_5c6ce4:
    // 0x5c6ce4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c6ce4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6ce8: 0x324500ff  andi        $a1, $s2, 0xFF
    ctx->pc = 0x5c6ce8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x5c6cec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c6cecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6cf0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5c6cf0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6cf4: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5C6CF4u;
    SET_GPR_U32(ctx, 31, 0x5C6CFCu);
    ctx->pc = 0x5C6CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6CF4u;
    // 0x5c6cf8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5C6CF4u, 0x5C6CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6CFCu;
label_5c6cfc:
    // 0x5c6cfc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5c6cfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6d00: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5c6d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5c6d04: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5C6D04u;
    {
        const bool branch_taken_0x5c6d04 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x5C6D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6D04u;
        // 0x5c6d08: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6d04) {
            ctx->pc = 0x5C6D68u;
            goto label_5c6d68;
        }
    }
    ctx->pc = 0x5C6D0Cu;
    // 0x5c6d0c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C6D0Cu;
    SET_GPR_U32(ctx, 31, 0x5C6D14u);
    ctx->pc = 0x5C6D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6D0Cu;
    // 0x5c6d10: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C6D0Cu, 0x5C6D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6D14u;
label_5c6d14:
    // 0x5c6d14: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5c6d14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6d18: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5c6d18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6d1c: 0xc170ed0  jal         func_5C3B40
    ctx->pc = 0x5C6D1Cu;
    SET_GPR_U32(ctx, 31, 0x5C6D24u);
    ctx->pc = 0x5C6D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6D1Cu;
    // 0x5c6d20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3B40u, 0x5C6D1Cu, 0x5C6D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6D24u;
label_5c6d24:
    // 0x5c6d24: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5C6D24u;
    {
        const bool branch_taken_0x5c6d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6D24u;
        // 0x5c6d28: 0x8f8298f8  lw          $v0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6d24) {
            ctx->pc = 0x5C6D68u;
            goto label_5c6d68;
        }
    }
    ctx->pc = 0x5C6D2Cu;
    // 0x5c6d2c: 0x24050028  addiu       $a1, $zero, 0x28
    ctx->pc = 0x5c6d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x5c6d30: 0x2452818  mult        $a1, $s2, $a1
    ctx->pc = 0x5c6d30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5c6d34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5c6d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6d38: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x5c6d38u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6d3c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x5c6d3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5c6d40: 0xc171676  jal         func_5C59D8
    ctx->pc = 0x5C6D40u;
    SET_GPR_U32(ctx, 31, 0x5C6D48u);
    ctx->pc = 0x5C6D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6D40u;
    // 0x5c6d44: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C59D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C59D8u, 0x5C6D40u, 0x5C6D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6D48u;
label_5c6d48:
    // 0x5c6d48: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C6D48u;
    {
        const bool branch_taken_0x5c6d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C6D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6D48u;
        // 0x5c6d4c: 0x8f8298f8  lw          $v0, -0x6708($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6d48) {
            ctx->pc = 0x5C6D64u;
            goto label_5c6d64;
        }
    }
    ctx->pc = 0x5C6D50u;
    // 0x5c6d50: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x5c6d50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x5c6d54: 0xa05300fc  sb          $s3, 0xFC($v0)
    ctx->pc = 0x5c6d54u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 252), (uint8_t)GPR_U32(ctx, 19));
    // 0x5c6d58: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6d58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6d5c: 0x741821  addu        $v1, $v1, $s4
    ctx->pc = 0x5c6d5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x5c6d60: 0xa47100f0  sh          $s1, 0xF0($v1)
    ctx->pc = 0x5c6d60u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 240), (uint16_t)GPR_U32(ctx, 17));
label_5c6d64:
    // 0x5c6d64: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5c6d64u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5c6d68:
    // 0x5c6d68: 0x16a00009  bnez        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C6D68u;
    {
        const bool branch_taken_0x5c6d68 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C6D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6D68u;
        // 0x5c6d6c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6d68) {
            ctx->pc = 0x5C6D90u;
            goto label_5c6d90;
        }
    }
    ctx->pc = 0x5C6D70u;
    // 0x5c6d70: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c6d70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6d74: 0x16c20007  bne         $s6, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C6D74u;
    {
        const bool branch_taken_0x5c6d74 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C6D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6D74u;
        // 0x5c6d78: 0x7bb10060  lq          $s1, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c6d74) {
            ctx->pc = 0x5C6D94u;
            goto label_5c6d94;
        }
    }
    ctx->pc = 0x5C6D7Cu;
    // 0x5c6d7c: 0x8f8298f8  lw          $v0, -0x6708($gp)
    ctx->pc = 0x5c6d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6d80: 0x121840  sll         $v1, $s2, 1
    ctx->pc = 0x5c6d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x5c6d84: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c6d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c6d88: 0xa45600f0  sh          $s6, 0xF0($v0)
    ctx->pc = 0x5c6d88u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 240), (uint16_t)GPR_U32(ctx, 22));
label_5c6d8c:
    // 0x5c6d8c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5c6d8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5c6d90:
    // 0x5c6d90: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x5c6d90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_5c6d94:
    // 0x5c6d94: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x5c6d94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5c6d98: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x5c6d98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5c6d9c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x5c6d9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c6da0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5c6da0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c6da4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x5c6da4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c6da8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6da8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c6dac: 0x3e00008  jr          $ra
    ctx->pc = 0x5C6DACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C6DACu;
        // 0x5c6db0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C6DACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C6DB4u;
    // 0x5c6db4: 0x0  nop
    ctx->pc = 0x5c6db4u;
    // NOP
}
