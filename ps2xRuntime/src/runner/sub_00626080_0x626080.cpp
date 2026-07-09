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

// Function: sub_00626080
// Address: 0x626080 - 0x626148
void sub_00626080_0x626080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00626080_0x626080");
#endif

    switch (ctx->pc) {
        case 0x626098u: goto label_626098;
        case 0x6260b0u: goto label_6260b0;
        case 0x6260f8u: goto label_6260f8;
        case 0x626100u: goto label_626100;
        case 0x62610cu: goto label_62610c;
        default: break;
    }

    ctx->pc = 0x626080u;

    // 0x626080: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x626080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x626084: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x626084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x626088: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x626088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x62608c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x62608cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x626090: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x626090u;
    SET_GPR_U32(ctx, 31, 0x626098u);
    ctx->pc = 0x626094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626090u;
    // 0x626094: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x626090u, 0x626098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626098u;
label_626098:
    // 0x626098: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x626098u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62609c: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x62609cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x6260a0: 0x24aa0140  addiu       $t2, $a1, 0x140
    ctx->pc = 0x6260a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 5), 320));
    // 0x6260a4: 0x24a9014c  addiu       $t1, $a1, 0x14C
    ctx->pc = 0x6260a4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 5), 332));
    // 0x6260a8: 0x24a80160  addiu       $t0, $a1, 0x160
    ctx->pc = 0x6260a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 352));
    // 0x6260ac: 0x24a7016c  addiu       $a3, $a1, 0x16C
    ctx->pc = 0x6260acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 364));
label_6260b0:
    // 0x6260b0: 0x1501021  addu        $v0, $t2, $s0
    ctx->pc = 0x6260b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 16)));
    // 0x6260b4: 0x1301821  addu        $v1, $t1, $s0
    ctx->pc = 0x6260b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 16)));
    // 0x6260b8: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x6260b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6260bc: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x6260bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6260c0: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x6260c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6260c4: 0x1101021  addu        $v0, $t0, $s0
    ctx->pc = 0x6260c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x6260c8: 0xf01821  addu        $v1, $a3, $s0
    ctx->pc = 0x6260c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 16)));
    // 0x6260cc: 0xa0460000  sb          $a2, 0x0($v0)
    ctx->pc = 0x6260ccu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x6260d0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6260d0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6260d4: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x6260d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6260d8: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x6260D8u;
    {
        const bool branch_taken_0x6260d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6260DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6260D8u;
        // 0x6260dc: 0xa0660000  sb          $a2, 0x0($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6260d8) {
            ctx->pc = 0x6260B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6260b0;
        }
    }
    ctx->pc = 0x6260E0u;
    // 0x6260e0: 0xa0a00188  sb          $zero, 0x188($a1)
    ctx->pc = 0x6260e0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 392), (uint8_t)GPR_U32(ctx, 0));
    // 0x6260e4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x6260e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6260e8: 0xa0a00186  sb          $zero, 0x186($a1)
    ctx->pc = 0x6260e8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 390), (uint8_t)GPR_U32(ctx, 0));
    // 0x6260ec: 0x2411002a  addiu       $s1, $zero, 0x2A
    ctx->pc = 0x6260ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x6260f0: 0xa0a00187  sb          $zero, 0x187($a1)
    ctx->pc = 0x6260f0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 391), (uint8_t)GPR_U32(ctx, 0));
    // 0x6260f4: 0x0  nop
    ctx->pc = 0x6260f4u;
    // NOP
label_6260f8:
    // 0x6260f8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6260F8u;
    SET_GPR_U32(ctx, 31, 0x626100u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6260F8u, 0x626100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x626100u;
label_626100:
    // 0x626100: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x626100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626104: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x626104u;
    SET_GPR_U32(ctx, 31, 0x62610Cu);
    ctx->pc = 0x626108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x626104u;
    // 0x626108: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x626104u, 0x62610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62610Cu;
label_62610c:
    // 0x62610c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x62610cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x626110: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x626110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x626114: 0x8ca3031c  lw          $v1, 0x31C($a1)
    ctx->pc = 0x626114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x626118: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x626118u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62611c: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x62611cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x626120: 0x14510002  bne         $v0, $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x626120u;
    {
        const bool branch_taken_0x626120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x626124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x626120u;
        // 0x626124: 0x2e04000b  sltiu       $a0, $s0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x626120) {
            ctx->pc = 0x62612Cu;
            goto label_62612c;
        }
    }
    ctx->pc = 0x626128u;
    // 0x626128: 0xaca0016c  sw          $zero, 0x16C($a1)
    ctx->pc = 0x626128u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 364), GPR_U32(ctx, 0));
label_62612c:
    // 0x62612c: 0x1480fff2  bnez        $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x62612Cu;
    {
        const bool branch_taken_0x62612c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x626130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62612Cu;
        // 0x626130: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62612c) {
            ctx->pc = 0x6260F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6260f8;
        }
    }
    ctx->pc = 0x626134u;
    // 0x626134: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x626134u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x626138: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x626138u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62613c: 0x3e00008  jr          $ra
    ctx->pc = 0x62613Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x626140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62613Cu;
        // 0x626140: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62613Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x626144u;
    // 0x626144: 0x0  nop
    ctx->pc = 0x626144u;
    // NOP
}
