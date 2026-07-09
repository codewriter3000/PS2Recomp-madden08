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

// Function: FUN_00644af0
// Address: 0x644af0 - 0x644d00
void FUN_00644af0_0x644af0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00644af0_0x644af0");
#endif

    switch (ctx->pc) {
        case 0x644b34u: goto label_644b34;
        case 0x644b48u: goto label_644b48;
        case 0x644b60u: goto label_644b60;
        case 0x644c10u: goto label_644c10;
        case 0x644c28u: goto label_644c28;
        default: break;
    }

    ctx->pc = 0x644af0u;

    // 0x644af0: 0x27bdff20  addiu       $sp, $sp, -0xE0
    ctx->pc = 0x644af0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967072));
    // 0x644af4: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x644af4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x644af8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x644af8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x644afc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x644afcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b00: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x644b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x644b04: 0x140882d  daddu       $s1, $t2, $zero
    ctx->pc = 0x644b04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b08: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x644b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x644b0c: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x644b0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b10: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x644b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x644b14: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x644b14u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b18: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x644b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x644b1c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x644b1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b20: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x644b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x644b24: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x644b24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b28: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x644b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x644b2c: 0xc18e808  jal         func_63A020
    ctx->pc = 0x644B2Cu;
    SET_GPR_U32(ctx, 31, 0x644B34u);
    ctx->pc = 0x644B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644B2Cu;
    // 0x644b30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A020u, 0x644B2Cu, 0x644B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644B34u;
label_644b34:
    // 0x644b34: 0x16800033  bnez        $s4, . + 4 + (0x33 << 2)
    ctx->pc = 0x644B34u;
    {
        const bool branch_taken_0x644b34 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x644B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644B34u;
        // 0x644b38: 0x305300ff  andi        $s3, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644b34) {
            ctx->pc = 0x644C04u;
            goto label_644c04;
        }
    }
    ctx->pc = 0x644B3Cu;
    // 0x644b3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x644b3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b40: 0xc18e966  jal         func_63A598
    ctx->pc = 0x644B40u;
    SET_GPR_U32(ctx, 31, 0x644B48u);
    ctx->pc = 0x644B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644B40u;
    // 0x644b44: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A598u, 0x644B40u, 0x644B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644B48u;
label_644b48:
    // 0x644b48: 0x12600062  beqz        $s3, . + 4 + (0x62 << 2)
    ctx->pc = 0x644B48u;
    {
        const bool branch_taken_0x644b48 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x644B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644B48u;
        // 0x644b4c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644b48) {
            ctx->pc = 0x644CD4u;
            goto label_644cd4;
        }
    }
    ctx->pc = 0x644B50u;
    // 0x644b50: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x644b50u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x644b54: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x644b54u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644b58: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x644b58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644b5c: 0x81880  sll         $v1, $t0, 2
    ctx->pc = 0x644b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_644b60:
    // 0x644b60: 0x514b0001  beql        $t2, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x644B60u;
    {
        const bool branch_taken_0x644b60 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 11));
        if (branch_taken_0x644b60) {
            ctx->pc = 0x644B64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644B60u;
            // 0x644b64: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x644B68u;
            goto label_644b68;
        }
    }
    ctx->pc = 0x644B68u;
label_644b68:
    // 0x644b68: 0x3a32021  addu        $a0, $sp, $v1
    ctx->pc = 0x644b68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 3)));
    // 0x644b6c: 0x838c2  srl         $a3, $t0, 3
    ctx->pc = 0x644b6cu;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 3));
    // 0x644b70: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x644b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x644b74: 0x751821  addu        $v1, $v1, $s5
    ctx->pc = 0x644b74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x644b78: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x644b78u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x644b7c: 0x561018  mult        $v0, $v0, $s6
    ctx->pc = 0x644b7cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x644b80: 0x4a001b  divu        $zero, $v0, $t2
    ctx->pc = 0x644b80u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x644b84: 0x1012  mflo        $v0
    ctx->pc = 0x644b84u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x644b88: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x644b88u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x644b8c: 0x1080000f  beqz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x644B8Cu;
    {
        const bool branch_taken_0x644b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x644B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644B8Cu;
        // 0x644b90: 0x31060007  andi        $a2, $t0, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)7);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644b8c) {
            ctx->pc = 0x644BCCu;
            goto label_644bcc;
        }
    }
    ctx->pc = 0x644B94u;
    // 0x644b94: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x644B94u;
    {
        const bool branch_taken_0x644b94 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x644B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644B94u;
        // 0x644b98: 0x2471021  addu        $v0, $s2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644b94) {
            ctx->pc = 0x644BB0u;
            goto label_644bb0;
        }
    }
    ctx->pc = 0x644B9Cu;
    // 0x644b9c: 0xc92004  sllv        $a0, $t1, $a2
    ctx->pc = 0x644b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x644ba0: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x644ba0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644ba4: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x644ba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x644ba8: 0x10640009  beq         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x644BA8u;
    {
        const bool branch_taken_0x644ba8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x644BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644BA8u;
        // 0x644bac: 0x30e400ff  andi        $a0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644ba8) {
            ctx->pc = 0x644BD0u;
            goto label_644bd0;
        }
    }
    ctx->pc = 0x644BB0u;
label_644bb0:
    // 0x644bb0: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x644bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x644bb4: 0xc92004  sllv        $a0, $t1, $a2
    ctx->pc = 0x644bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x644bb8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x644bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x644bbc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x644bbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644bc0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x644bc0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x644bc4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x644BC4u;
    {
        const bool branch_taken_0x644bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644BC4u;
        // 0x644bc8: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644bc4) {
            ctx->pc = 0x644BE8u;
            goto label_644be8;
        }
    }
    ctx->pc = 0x644BCCu;
label_644bcc:
    // 0x644bcc: 0x30e400ff  andi        $a0, $a3, 0xFF
    ctx->pc = 0x644bccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
label_644bd0:
    // 0x644bd0: 0xc91804  sllv        $v1, $t1, $a2
    ctx->pc = 0x644bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x644bd4: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x644bd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x644bd8: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x644bd8u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x644bdc: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x644bdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x644be0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x644be0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x644be4: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x644be4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_644be8:
    // 0x644be8: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x644be8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x644bec: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x644becu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x644bf0: 0x113182b  sltu        $v1, $t0, $s3
    ctx->pc = 0x644bf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x644bf4: 0x1460ffda  bnez        $v1, . + 4 + (-0x26 << 2)
    ctx->pc = 0x644BF4u;
    {
        const bool branch_taken_0x644bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x644BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644BF4u;
        // 0x644bf8: 0x81880  sll         $v1, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644bf4) {
            ctx->pc = 0x644B60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644b60;
        }
    }
    ctx->pc = 0x644BFCu;
    // 0x644bfc: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x644BFCu;
    {
        const bool branch_taken_0x644bfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644BFCu;
        // 0x644c00: 0x7bb000d0  lq          $s0, 0xD0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644bfc) {
            ctx->pc = 0x644CD8u;
            goto label_644cd8;
        }
    }
    ctx->pc = 0x644C04u;
label_644c04:
    // 0x644c04: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x644c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644c08: 0xc18e9a4  jal         func_63A690
    ctx->pc = 0x644C08u;
    SET_GPR_U32(ctx, 31, 0x644C10u);
    ctx->pc = 0x644C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644C08u;
    // 0x644c0c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A690u, 0x644C08u, 0x644C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644C10u;
label_644c10:
    // 0x644c10: 0x12600030  beqz        $s3, . + 4 + (0x30 << 2)
    ctx->pc = 0x644C10u;
    {
        const bool branch_taken_0x644c10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x644C14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644C10u;
        // 0x644c14: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644c10) {
            ctx->pc = 0x644CD4u;
            goto label_644cd4;
        }
    }
    ctx->pc = 0x644C18u;
    // 0x644c18: 0x240a0064  addiu       $t2, $zero, 0x64
    ctx->pc = 0x644c18u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x644c1c: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x644c1cu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644c20: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x644c20u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644c24: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x644c24u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
label_644c28:
    // 0x644c28: 0x838c2  srl         $a3, $t0, 3
    ctx->pc = 0x644c28u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 8), 3));
    // 0x644c2c: 0x3a22021  addu        $a0, $sp, $v0
    ctx->pc = 0x644c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x644c30: 0x552821  addu        $a1, $v0, $s5
    ctx->pc = 0x644c30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x644c34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x644c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x644c38: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x644c38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x644c3c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x644c3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644c40: 0x31060007  andi        $a2, $t0, 0x7
    ctx->pc = 0x644c40u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)7);
    // 0x644c44: 0x761818  mult        $v1, $v1, $s6
    ctx->pc = 0x644c44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x644c48: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x644c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x644c4c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x644c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x644c50: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x644c50u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x644c54: 0x6a001b  divu        $zero, $v1, $t2
    ctx->pc = 0x644c54u;
    { uint32_t divisor = GPR_U32(ctx, 10); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x644c58: 0x514b0001  beql        $t2, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x644C58u;
    {
        const bool branch_taken_0x644c58 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 11));
        if (branch_taken_0x644c58) {
            ctx->pc = 0x644C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x644C58u;
            // 0x644c5c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x644C60u;
            goto label_644c60;
        }
    }
    ctx->pc = 0x644C60u;
label_644c60:
    // 0x644c60: 0x1812  mflo        $v1
    ctx->pc = 0x644c60u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x644c64: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x644c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x644c68: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x644C68u;
    {
        const bool branch_taken_0x644c68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x644C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644C68u;
        // 0x644c6c: 0x30e400ff  andi        $a0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644c68) {
            ctx->pc = 0x644CA8u;
            goto label_644ca8;
        }
    }
    ctx->pc = 0x644C70u;
    // 0x644c70: 0x12400006  beqz        $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x644C70u;
    {
        const bool branch_taken_0x644c70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x644C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644C70u;
        // 0x644c74: 0x2471021  addu        $v0, $s2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644c70) {
            ctx->pc = 0x644C8Cu;
            goto label_644c8c;
        }
    }
    ctx->pc = 0x644C78u;
    // 0x644c78: 0xc92004  sllv        $a0, $t1, $a2
    ctx->pc = 0x644c78u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x644c7c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x644c7cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644c80: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x644c80u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x644c84: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x644C84u;
    {
        const bool branch_taken_0x644c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x644C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644C84u;
        // 0x644c88: 0x30e400ff  andi        $a0, $a3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x644c84) {
            ctx->pc = 0x644CA8u;
            goto label_644ca8;
        }
    }
    ctx->pc = 0x644C8Cu;
label_644c8c:
    // 0x644c8c: 0x30e200ff  andi        $v0, $a3, 0xFF
    ctx->pc = 0x644c8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x644c90: 0xc92004  sllv        $a0, $t1, $a2
    ctx->pc = 0x644c90u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x644c94: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x644c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x644c98: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x644c98u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x644c9c: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x644c9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x644ca0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x644CA0u;
    {
        const bool branch_taken_0x644ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x644CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644CA0u;
        // 0x644ca4: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644ca0) {
            ctx->pc = 0x644CC0u;
            goto label_644cc0;
        }
    }
    ctx->pc = 0x644CA8u;
label_644ca8:
    // 0x644ca8: 0xc91804  sllv        $v1, $t1, $a2
    ctx->pc = 0x644ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 9), GPR_U32(ctx, 6) & 0x1F));
    // 0x644cac: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x644cacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x644cb0: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x644cb0u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x644cb4: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x644cb4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x644cb8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x644cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x644cbc: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x644cbcu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_644cc0:
    // 0x644cc0: 0x25020001  addiu       $v0, $t0, 0x1
    ctx->pc = 0x644cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x644cc4: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x644cc4u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x644cc8: 0x113182b  sltu        $v1, $t0, $s3
    ctx->pc = 0x644cc8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x644ccc: 0x1460ffd6  bnez        $v1, . + 4 + (-0x2A << 2)
    ctx->pc = 0x644CCCu;
    {
        const bool branch_taken_0x644ccc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x644CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644CCCu;
        // 0x644cd0: 0x81080  sll         $v0, $t0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644ccc) {
            ctx->pc = 0x644C28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_644c28;
        }
    }
    ctx->pc = 0x644CD4u;
label_644cd4:
    // 0x644cd4: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x644cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
label_644cd8:
    // 0x644cd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x644cd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644cdc: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x644cdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x644ce0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x644ce0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x644ce4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x644ce4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x644ce8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x644ce8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x644cec: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x644cecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x644cf0: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x644cf0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x644cf4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x644cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x644cf8: 0x3e00008  jr          $ra
    ctx->pc = 0x644CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x644CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644CF8u;
        // 0x644cfc: 0x27bd00e0  addiu       $sp, $sp, 0xE0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x644CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x644D00u;
}
