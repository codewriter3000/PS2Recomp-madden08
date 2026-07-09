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

// Function: sub_001D87C8
// Address: 0x1d87c8 - 0x1d8888
void sub_001D87C8_0x1d87c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D87C8_0x1d87c8");
#endif

    switch (ctx->pc) {
        case 0x1d8800u: goto label_1d8800;
        case 0x1d8854u: goto label_1d8854;
        default: break;
    }

    ctx->pc = 0x1d87c8u;

    // 0x1d87c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d87c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d87cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d87ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d87d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d87d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d87d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1d87d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87d8: 0x92040044  lbu         $a0, 0x44($s0)
    ctx->pc = 0x1d87d8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d87dc: 0x1080001d  beqz        $a0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1D87DCu;
    {
        const bool branch_taken_0x1d87dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D87E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D87DCu;
        // 0x1d87e0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d87dc) {
            ctx->pc = 0x1D8854u;
            goto label_1d8854;
        }
    }
    ctx->pc = 0x1D87E4u;
    // 0x1d87e4: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x1d87e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x1d87e8: 0x1045000d  beq         $v0, $a1, . + 4 + (0xD << 2)
    ctx->pc = 0x1D87E8u;
    {
        const bool branch_taken_0x1d87e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x1D87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D87E8u;
        // 0x1d87ec: 0x26030008  addiu       $v1, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d87e8) {
            ctx->pc = 0x1D8820u;
            goto label_1d8820;
        }
    }
    ctx->pc = 0x1D87F0u;
    // 0x1d87f0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1d87f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87f4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x1d87f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d87f8: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x1d87f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x1d87fc: 0x0  nop
    ctx->pc = 0x1d87fcu;
    // NOP
label_1d8800:
    // 0x1d8800: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x1d8800u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d8804: 0xe6182b  sltu        $v1, $a3, $a2
    ctx->pc = 0x1d8804u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x1d8808: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x1D8808u;
    {
        const bool branch_taken_0x1d8808 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D880Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8808u;
        // 0x1d880c: 0x71080  sll         $v0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8808) {
            ctx->pc = 0x1D8854u;
            goto label_1d8854;
        }
    }
    ctx->pc = 0x1D8810u;
    // 0x1d8810: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x1d8810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1d8814: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1d8814u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1d8818: 0x1465fff9  bne         $v1, $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D8818u;
    {
        const bool branch_taken_0x1d8818 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1D881Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8818u;
        // 0x1d881c: 0x24e20001  addiu       $v0, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8818) {
            ctx->pc = 0x1D8800u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d8800;
        }
    }
    ctx->pc = 0x1D8820u;
label_1d8820:
    // 0x1d8820: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x1d8820u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d8824: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x1d8824u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1d8828: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D8828u;
    {
        const bool branch_taken_0x1d8828 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D882Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8828u;
        // 0x1d882c: 0x72080  sll         $a0, $a3, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8828) {
            ctx->pc = 0x1D8854u;
            goto label_1d8854;
        }
    }
    ctx->pc = 0x1D8830u;
    // 0x1d8830: 0x92060044  lbu         $a2, 0x44($s0)
    ctx->pc = 0x1d8830u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d8834: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x1d8834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x1d8838: 0xc73023  subu        $a2, $a2, $a3
    ctx->pc = 0x1d8838u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 7)));
    // 0x1d883c: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x1d883cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x1d8840: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x1d8840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x1d8844: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x1d8844u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x1d8848: 0x2052821  addu        $a1, $s0, $a1
    ctx->pc = 0x1d8848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x1d884c: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1D884Cu;
    SET_GPR_U32(ctx, 31, 0x1D8854u);
    ctx->pc = 0x1D8850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D884Cu;
    // 0x1d8850: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1D884Cu, 0x1D8854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D8854u;
label_1d8854:
    // 0x1d8854: 0x92020044  lbu         $v0, 0x44($s0)
    ctx->pc = 0x1d8854u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x1d8858: 0x24047fff  addiu       $a0, $zero, 0x7FFF
    ctx->pc = 0x1d8858u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1d885c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d885cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d8860: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1d8860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1d8864: 0xa2020044  sb          $v0, 0x44($s0)
    ctx->pc = 0x1d8864u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 68), (uint8_t)GPR_U32(ctx, 2));
    // 0x1d8868: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x1d8868u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1d886c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1d886cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1d8870: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x1d8870u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x1d8874: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d8874u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d8878: 0xac640008  sw          $a0, 0x8($v1)
    ctx->pc = 0x1d8878u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 4));
    // 0x1d887c: 0x3e00008  jr          $ra
    ctx->pc = 0x1D887Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D8880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D887Cu;
        // 0x1d8880: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D887Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8884u;
    // 0x1d8884: 0x0  nop
    ctx->pc = 0x1d8884u;
    // NOP
}
