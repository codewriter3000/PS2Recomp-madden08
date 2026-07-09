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

// Function: sub_007CDA60
// Address: 0x7cda60 - 0x7cdbc0
void sub_007CDA60_0x7cda60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CDA60_0x7cda60");
#endif

    switch (ctx->pc) {
        case 0x7cdae4u: goto label_7cdae4;
        case 0x7cdb04u: goto label_7cdb04;
        case 0x7cdb20u: goto label_7cdb20;
        case 0x7cdb6cu: goto label_7cdb6c;
        case 0x7cdb74u: goto label_7cdb74;
        default: break;
    }

    ctx->pc = 0x7cda60u;

    // 0x7cda60: 0x24020700  addiu       $v0, $zero, 0x700
    ctx->pc = 0x7cda60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1792));
    // 0x7cda64: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7cda64u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7cda68: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x7cda68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x7cda6c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7cda6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7cda70: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7cda70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7cda74: 0x8c628cb0  lw          $v0, -0x7350($v1)
    ctx->pc = 0x7cda74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x958CB0u));
    // 0x7cda78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7cda78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7cda7c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7cda7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7cda80: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7cda80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7cda84: 0x449021  addu        $s2, $v0, $a0
    ctx->pc = 0x7cda84u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7cda88: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7cda88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7cda8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cda8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cda90: 0x96430084  lhu         $v1, 0x84($s2)
    ctx->pc = 0x7cda90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x7cda94: 0x10600041  beqz        $v1, . + 4 + (0x41 << 2)
    ctx->pc = 0x7CDA94u;
    {
        const bool branch_taken_0x7cda94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDA94u;
        // 0x7cda98: 0x3c030096  lui         $v1, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cda94) {
            ctx->pc = 0x7CDB9Cu;
            goto label_7cdb9c;
        }
    }
    ctx->pc = 0x7CDA9Cu;
    // 0x7cda9c: 0x96420086  lhu         $v0, 0x86($s2)
    ctx->pc = 0x7cda9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 134)));
    // 0x7cdaa0: 0x24738c10  addiu       $s3, $v1, -0x73F0
    ctx->pc = 0x7cdaa0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937616));
    // 0x7cdaa4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7cdaa4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7cdaa8: 0x92630064  lbu         $v1, 0x64($s3)
    ctx->pc = 0x7cdaa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 100)));
    // 0x7cdaac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x7cdaacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7cdab0: 0x1060002b  beqz        $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x7CDAB0u;
    {
        const bool branch_taken_0x7cdab0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDAB0u;
        // 0x7cdab4: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdab0) {
            ctx->pc = 0x7CDB60u;
            goto label_7cdb60;
        }
    }
    ctx->pc = 0x7CDAB8u;
    // 0x7cdab8: 0x8e0403c0  lw          $a0, 0x3C0($s0)
    ctx->pc = 0x7cdab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x7cdabc: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CDABCu;
    {
        const bool branch_taken_0x7cdabc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDABCu;
        // 0x7cdac0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdabc) {
            ctx->pc = 0x7CDADCu;
            goto label_7cdadc;
        }
    }
    ctx->pc = 0x7CDAC4u;
    // 0x7cdac4: 0x24030054  addiu       $v1, $zero, 0x54
    ctx->pc = 0x7cdac4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x7cdac8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7cdac8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7cdacc: 0x838818  mult        $s1, $a0, $v1
    ctx->pc = 0x7cdaccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x7cdad0: 0x3442fff0  ori         $v0, $v0, 0xFFF0
    ctx->pc = 0x7cdad0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65520);
    // 0x7cdad4: 0x2623000f  addiu       $v1, $s1, 0xF
    ctx->pc = 0x7cdad4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 15));
    // 0x7cdad8: 0x628824  and         $s1, $v1, $v0
    ctx->pc = 0x7cdad8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_7cdadc:
    // 0x7cdadc: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x7CDADCu;
    SET_GPR_U32(ctx, 31, 0x7CDAE4u);
    ctx->pc = 0x7CDAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDADCu;
    // 0x7cdae0: 0x8e64006c  lw          $a0, 0x6C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x7CDADCu, 0x7CDAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDAE4u;
label_7cdae4:
    // 0x7cdae4: 0x51102b  sltu        $v0, $v0, $s1
    ctx->pc = 0x7cdae4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7cdae8: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x7CDAE8u;
    {
        const bool branch_taken_0x7cdae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CDAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDAE8u;
        // 0x7cdaec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdae8) {
            ctx->pc = 0x7CDBA0u;
            goto label_7cdba0;
        }
    }
    ctx->pc = 0x7CDAF0u;
    // 0x7cdaf0: 0x8e64006c  lw          $a0, 0x6C($s3)
    ctx->pc = 0x7cdaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 108)));
    // 0x7cdaf4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7cdaf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdaf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7cdaf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdafc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7CDAFCu;
    SET_GPR_U32(ctx, 31, 0x7CDB04u);
    ctx->pc = 0x7CDB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDAFCu;
    // 0x7cdb00: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7CDAFCu, 0x7CDB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDB04u;
label_7cdb04:
    // 0x7cdb04: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7CDB04u;
    {
        const bool branch_taken_0x7cdb04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDB04u;
        // 0x7cdb08: 0xae0203c8  sw          $v0, 0x3C8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 968), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdb04) {
            ctx->pc = 0x7CDB9Cu;
            goto label_7cdb9c;
        }
    }
    ctx->pc = 0x7CDB0Cu;
    // 0x7cdb0c: 0x8e0203c0  lw          $v0, 0x3C0($s0)
    ctx->pc = 0x7cdb0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x7cdb10: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7CDB10u;
    {
        const bool branch_taken_0x7cdb10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDB10u;
        // 0x7cdb14: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdb10) {
            ctx->pc = 0x7CDB60u;
            goto label_7cdb60;
        }
    }
    ctx->pc = 0x7CDB18u;
    // 0x7cdb18: 0x24080054  addiu       $t0, $zero, 0x54
    ctx->pc = 0x7cdb18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    // 0x7cdb1c: 0xe83018  mult        $a2, $a3, $t0
    ctx->pc = 0x7cdb1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
label_7cdb20:
    // 0x7cdb20: 0x8e0503c4  lw          $a1, 0x3C4($s0)
    ctx->pc = 0x7cdb20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
    // 0x7cdb24: 0x8e0303c8  lw          $v1, 0x3C8($s0)
    ctx->pc = 0x7cdb24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 968)));
    // 0x7cdb28: 0x72080  sll         $a0, $a3, 2
    ctx->pc = 0x7cdb28u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x7cdb2c: 0x852821  addu        $a1, $a0, $a1
    ctx->pc = 0x7cdb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x7cdb30: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x7cdb30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7cdb34: 0x3047ffff  andi        $a3, $v0, 0xFFFF
    ctx->pc = 0x7cdb34u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x7cdb38: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7cdb38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7cdb3c: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x7cdb3cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x7cdb40: 0x8e0203c4  lw          $v0, 0x3C4($s0)
    ctx->pc = 0x7cdb40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 964)));
    // 0x7cdb44: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7cdb44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7cdb48: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7cdb48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7cdb4c: 0xa0600038  sb          $zero, 0x38($v1)
    ctx->pc = 0x7cdb4cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cdb50: 0x8e0203c0  lw          $v0, 0x3C0($s0)
    ctx->pc = 0x7cdb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 960)));
    // 0x7cdb54: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7cdb54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7cdb58: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7CDB58u;
    {
        const bool branch_taken_0x7cdb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7CDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDB58u;
        // 0x7cdb5c: 0xe83018  mult        $a2, $a3, $t0 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdb58) {
            ctx->pc = 0x7CDB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7cdb20;
        }
    }
    ctx->pc = 0x7CDB60u;
label_7cdb60:
    // 0x7cdb60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7cdb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdb64: 0xc1f3a88  jal         func_7CEA20
    ctx->pc = 0x7CDB64u;
    SET_GPR_U32(ctx, 31, 0x7CDB6Cu);
    ctx->pc = 0x7CDB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDB64u;
    // 0x7cdb68: 0x26450090  addiu       $a1, $s2, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEA20u, 0x7CDB64u, 0x7CDB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDB6Cu;
label_7cdb6c:
    // 0x7cdb6c: 0xc1f3b14  jal         func_7CEC50
    ctx->pc = 0x7CDB6Cu;
    SET_GPR_U32(ctx, 31, 0x7CDB74u);
    ctx->pc = 0x7CDB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CDB6Cu;
    // 0x7cdb70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CEC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CEC50u, 0x7CDB6Cu, 0x7CDB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CDB74u;
label_7cdb74:
    // 0x7cdb74: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7cdb74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cdb78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7cdb78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cdb7c: 0xa20302b4  sb          $v1, 0x2B4($s0)
    ctx->pc = 0x7cdb7cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 692), (uint8_t)GPR_U32(ctx, 3));
    // 0x7cdb80: 0x96440086  lhu         $a0, 0x86($s2)
    ctx->pc = 0x7cdb80u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 134)));
    // 0x7cdb84: 0x96430084  lhu         $v1, 0x84($s2)
    ctx->pc = 0x7cdb84u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 132)));
    // 0x7cdb88: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x7cdb88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7cdb8c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x7cdb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x7cdb90: 0xa6440086  sh          $a0, 0x86($s2)
    ctx->pc = 0x7cdb90u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 134), (uint16_t)GPR_U32(ctx, 4));
    // 0x7cdb94: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7CDB94u;
    {
        const bool branch_taken_0x7cdb94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDB94u;
        // 0x7cdb98: 0xa6430084  sh          $v1, 0x84($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 132), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cdb94) {
            ctx->pc = 0x7CDBA0u;
            goto label_7cdba0;
        }
    }
    ctx->pc = 0x7CDB9Cu;
label_7cdb9c:
    // 0x7cdb9c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7cdb9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7cdba0:
    // 0x7cdba0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7cdba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cdba4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7cdba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cdba8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7cdba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cdbac: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7cdbacu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cdbb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cdbb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cdbb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7CDBB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CDBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CDBB4u;
        // 0x7cdbb8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CDBB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CDBBCu;
    // 0x7cdbbc: 0x0  nop
    ctx->pc = 0x7cdbbcu;
    // NOP
}
