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

// Function: FUN_00807b78
// Address: 0x807b78 - 0x807d60
void FUN_00807b78_0x807b78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00807b78_0x807b78");
#endif

    switch (ctx->pc) {
        case 0x807be4u: goto label_807be4;
        case 0x807c10u: goto label_807c10;
        case 0x807c68u: goto label_807c68;
        case 0x807ce8u: goto label_807ce8;
        default: break;
    }

    ctx->pc = 0x807b78u;

    // 0x807b78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x807b78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x807b7c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x807b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x807b80: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x807b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x807b84: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x807b84u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x807b88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x807b88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x807b8c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x807b8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807b90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x807b90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x807b94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x807b94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807b98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x807b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x807b9c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x807b9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x807ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x807ba4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x807ba4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807ba8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x807ba8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x807bac: 0x16200006  bnez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x807BACu;
    {
        const bool branch_taken_0x807bac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x807BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807BACu;
        // 0x807bb0: 0xae800000  sw          $zero, 0x0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807bac) {
            ctx->pc = 0x807BC8u;
            goto label_807bc8;
        }
    }
    ctx->pc = 0x807BB4u;
    // 0x807bb4: 0x56600005  bnel        $s3, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x807BB4u;
    {
        const bool branch_taken_0x807bb4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x807bb4) {
            ctx->pc = 0x807BB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807BB4u;
            // 0x807bb8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807BCCu;
            goto label_807bcc;
        }
    }
    ctx->pc = 0x807BBCu;
    // 0x807bbc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x807bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x807bc0: 0x1000005f  b           . + 4 + (0x5F << 2)
    ctx->pc = 0x807BC0u;
    {
        const bool branch_taken_0x807bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807BC0u;
        // 0x807bc4: 0x3442ffff  ori         $v0, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807bc0) {
            ctx->pc = 0x807D40u;
            goto label_807d40;
        }
    }
    ctx->pc = 0x807BC8u;
label_807bc8:
    // 0x807bc8: 0x8e450008  lw          $a1, 0x8($s2)
    ctx->pc = 0x807bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
label_807bcc:
    // 0x807bcc: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x807BCCu;
    {
        const bool branch_taken_0x807bcc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x807bcc) {
            ctx->pc = 0x807BE4u;
            goto label_807be4;
        }
    }
    ctx->pc = 0x807BD4u;
    // 0x807bd4: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x807BD4u;
    {
        const bool branch_taken_0x807bd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x807bd4) {
            ctx->pc = 0x807BE4u;
            goto label_807be4;
        }
    }
    ctx->pc = 0x807BDCu;
    // 0x807bdc: 0xc2021c6  jal         func_808718
    ctx->pc = 0x807BDCu;
    SET_GPR_U32(ctx, 31, 0x807BE4u);
    ctx->pc = 0x807BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807BDCu;
    // 0x807be0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808718u, 0x807BDCu, 0x807BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807BE4u;
label_807be4:
    // 0x807be4: 0x56200006  bnel        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x807BE4u;
    {
        const bool branch_taken_0x807be4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x807be4) {
            ctx->pc = 0x807BE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x807BE4u;
            // 0x807be8: 0x8e450008  lw          $a1, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x807C00u;
            goto label_807c00;
        }
    }
    ctx->pc = 0x807BECu;
    // 0x807bec: 0x8e430008  lw          $v1, 0x8($s2)
    ctx->pc = 0x807becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x807bf0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x807bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x807bf4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x807bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x807bf8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x807BF8u;
    {
        const bool branch_taken_0x807bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807BF8u;
        // 0x807bfc: 0x43200a  movz        $a0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807bf8) {
            ctx->pc = 0x807C18u;
            goto label_807c18;
        }
    }
    ctx->pc = 0x807C00u;
label_807c00:
    // 0x807c00: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x807C00u;
    {
        const bool branch_taken_0x807c00 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x807C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807C00u;
        // 0x807c04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807c00) {
            ctx->pc = 0x807C14u;
            goto label_807c14;
        }
    }
    ctx->pc = 0x807C08u;
    // 0x807c08: 0xc2021c6  jal         func_808718
    ctx->pc = 0x807C08u;
    SET_GPR_U32(ctx, 31, 0x807C10u);
    ctx->pc = 0x807C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807C08u;
    // 0x807c0c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808718u, 0x807C08u, 0x807C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807C10u;
label_807c10:
    // 0x807c10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x807c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_807c14:
    // 0x807c14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x807c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_807c18:
    // 0x807c18: 0x1482002d  bne         $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x807C18u;
    {
        const bool branch_taken_0x807c18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x807c18) {
            ctx->pc = 0x807CD0u;
            goto label_807cd0;
        }
    }
    ctx->pc = 0x807C20u;
    // 0x807c20: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x807c20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x807c24: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x807c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x807c28: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x807c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x807c2c: 0x16600003  bnez        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x807C2Cu;
    {
        const bool branch_taken_0x807c2c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x807C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807C2Cu;
        // 0x807c30: 0x71800a  movz        $s0, $v1, $s1 (Delay Slot)
        if (GPR_U64(ctx, 17) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807c2c) {
            ctx->pc = 0x807C3Cu;
            goto label_807c3c;
        }
    }
    ctx->pc = 0x807C34u;
    // 0x807c34: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x807C34u;
    {
        const bool branch_taken_0x807c34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807C34u;
        // 0x807c38: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807c34) {
            ctx->pc = 0x807D3Cu;
            goto label_807d3c;
        }
    }
    ctx->pc = 0x807C3Cu;
label_807c3c:
    // 0x807c3c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x807c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x807c40: 0x1043001d  beq         $v0, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x807C40u;
    {
        const bool branch_taken_0x807c40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x807C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807C40u;
        // 0x807c44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807c40) {
            ctx->pc = 0x807CB8u;
            goto label_807cb8;
        }
    }
    ctx->pc = 0x807C48u;
    // 0x807c48: 0x92420039  lbu         $v0, 0x39($s2)
    ctx->pc = 0x807c48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 57)));
    // 0x807c4c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x807C4Cu;
    {
        const bool branch_taken_0x807c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807C4Cu;
        // 0x807c50: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807c4c) {
            ctx->pc = 0x807CB8u;
            goto label_807cb8;
        }
    }
    ctx->pc = 0x807C54u;
    // 0x807c54: 0x3c07ffff  lui         $a3, 0xFFFF
    ctx->pc = 0x807c54u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65535 << 16));
    // 0x807c58: 0x2409000c  addiu       $t1, $zero, 0xC
    ctx->pc = 0x807c58u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x807c5c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x807c5cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x807c60: 0xc91018  mult        $v0, $a2, $t1
    ctx->pc = 0x807c60u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x807c64: 0x0  nop
    ctx->pc = 0x807c64u;
    // NOP
label_807c68:
    // 0x807c68: 0x522821  addu        $a1, $v0, $s2
    ctx->pc = 0x807c68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x807c6c: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x807c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x807c70: 0x532021  addu        $a0, $v0, $s3
    ctx->pc = 0x807c70u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x807c74: 0x9083000c  lbu         $v1, 0xC($a0)
    ctx->pc = 0x807c74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x807c78: 0x90a20041  lbu         $v0, 0x41($a1)
    ctx->pc = 0x807c78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 65)));
    // 0x807c7c: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x807C7Cu;
    {
        const bool branch_taken_0x807c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x807C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807C7Cu;
        // 0x807c80: 0x61100  sll         $v0, $a2, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807c7c) {
            ctx->pc = 0x807CBCu;
            goto label_807cbc;
        }
    }
    ctx->pc = 0x807C84u;
    // 0x807c84: 0x90a20042  lbu         $v0, 0x42($a1)
    ctx->pc = 0x807c84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 66)));
    // 0x807c88: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x807c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x807c8c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x807c8cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x807c90: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x807C90u;
    {
        const bool branch_taken_0x807c90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x807C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807C90u;
        // 0x807c94: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807c90) {
            ctx->pc = 0x807CB8u;
            goto label_807cb8;
        }
    }
    ctx->pc = 0x807C98u;
    // 0x807c98: 0x304600ff  andi        $a2, $v0, 0xFF
    ctx->pc = 0x807c98u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x807c9c: 0x61900  sll         $v1, $a2, 4
    ctx->pc = 0x807c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
    // 0x807ca0: 0x731821  addu        $v1, $v1, $s3
    ctx->pc = 0x807ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x807ca4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x807ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x807ca8: 0x10470003  beq         $v0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x807CA8u;
    {
        const bool branch_taken_0x807ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 7));
        ctx->pc = 0x807CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807CA8u;
        // 0x807cac: 0xc8102b  sltu        $v0, $a2, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807ca8) {
            ctx->pc = 0x807CB8u;
            goto label_807cb8;
        }
    }
    ctx->pc = 0x807CB0u;
    // 0x807cb0: 0x1440ffed  bnez        $v0, . + 4 + (-0x13 << 2)
    ctx->pc = 0x807CB0u;
    {
        const bool branch_taken_0x807cb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x807CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807CB0u;
        // 0x807cb4: 0xc91018  mult        $v0, $a2, $t1 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 9); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x807cb0) {
            ctx->pc = 0x807C68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_807c68;
        }
    }
    ctx->pc = 0x807CB8u;
label_807cb8:
    // 0x807cb8: 0x61100  sll         $v0, $a2, 4
    ctx->pc = 0x807cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 4));
label_807cbc:
    // 0x807cbc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x807cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x807cc0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x807cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x807cc4: 0x31827  nor         $v1, $zero, $v1
    ctx->pc = 0x807cc4u;
    SET_GPR_U64(ctx, 3, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 3)));
    // 0x807cc8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x807CC8u;
    {
        const bool branch_taken_0x807cc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807CC8u;
        // 0x807ccc: 0x3800a  movz        $s0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807cc8) {
            ctx->pc = 0x807D3Cu;
            goto label_807d3c;
        }
    }
    ctx->pc = 0x807CD0u;
label_807cd0:
    // 0x807cd0: 0x1480001b  bnez        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x807CD0u;
    {
        const bool branch_taken_0x807cd0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x807CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807CD0u;
        // 0x807cd4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807cd0) {
            ctx->pc = 0x807D40u;
            goto label_807d40;
        }
    }
    ctx->pc = 0x807CD8u;
    // 0x807cd8: 0x92450041  lbu         $a1, 0x41($s2)
    ctx->pc = 0x807cd8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 65)));
    // 0x807cdc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x807cdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x807ce0: 0xc202188  jal         func_808620
    ctx->pc = 0x807CE0u;
    SET_GPR_U32(ctx, 31, 0x807CE8u);
    ctx->pc = 0x807CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x807CE0u;
    // 0x807ce4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x808620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x808620u, 0x807CE0u, 0x807CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x807CE8u;
label_807ce8:
    // 0x807ce8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x807CE8u;
    {
        const bool branch_taken_0x807ce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x807CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807CE8u;
        // 0x807cec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807ce8) {
            ctx->pc = 0x807D00u;
            goto label_807d00;
        }
    }
    ctx->pc = 0x807CF0u;
    // 0x807cf0: 0x82430038  lb          $v1, 0x38($s2)
    ctx->pc = 0x807cf0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 18), 56)));
    // 0x807cf4: 0x8e50002c  lw          $s0, 0x2C($s2)
    ctx->pc = 0x807cf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x807cf8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x807CF8u;
    {
        const bool branch_taken_0x807cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807CF8u;
        // 0x807cfc: 0x43800a  movz        $s0, $v0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807cf8) {
            ctx->pc = 0x807D3Cu;
            goto label_807d3c;
        }
    }
    ctx->pc = 0x807D00u;
label_807d00:
    // 0x807d00: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x807d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x807d04: 0x8e45002c  lw          $a1, 0x2C($s2)
    ctx->pc = 0x807d04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x807d08: 0x94640046  lhu         $a0, 0x46($v1)
    ctx->pc = 0x807d08u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 70)));
    // 0x807d0c: 0x94620044  lhu         $v0, 0x44($v1)
    ctx->pc = 0x807d0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 68)));
    // 0x807d10: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x807d10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x807d14: 0x21fc2  srl         $v1, $v0, 31
    ctx->pc = 0x807d14u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x807d18: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x807d18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x807d1c: 0x21043  sra         $v0, $v0, 1
    ctx->pc = 0x807d1cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 1));
    // 0x807d20: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x807d20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x807d24: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x807D24u;
    {
        const bool branch_taken_0x807d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x807D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807D24u;
        // 0x807d28: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x807d24) {
            ctx->pc = 0x807D34u;
            goto label_807d34;
        }
    }
    ctx->pc = 0x807D2Cu;
    // 0x807d2c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x807D2Cu;
    {
        const bool branch_taken_0x807d2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x807D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807D2Cu;
        // 0x807d30: 0xa28021  addu        $s0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x807d2c) {
            ctx->pc = 0x807D3Cu;
            goto label_807d3c;
        }
    }
    ctx->pc = 0x807D34u;
label_807d34:
    // 0x807d34: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x807d34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x807d38: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x807d38u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
label_807d3c:
    // 0x807d3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x807d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_807d40:
    // 0x807d40: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x807d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x807d44: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x807d44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x807d48: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x807d48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x807d4c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x807d4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x807d50: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x807d50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x807d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x807d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x807d58: 0x3e00008  jr          $ra
    ctx->pc = 0x807D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x807D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x807D58u;
        // 0x807d5c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x807D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x807D60u;
}
