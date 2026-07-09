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

// Function: FUN_00505888
// Address: 0x505888 - 0x505980
void FUN_00505888_0x505888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00505888_0x505888");
#endif

    switch (ctx->pc) {
        case 0x505924u: goto label_505924;
        case 0x50592cu: goto label_50592c;
        case 0x505938u: goto label_505938;
        case 0x505954u: goto label_505954;
        default: break;
    }

    ctx->pc = 0x505888u;

    // 0x505888: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x505888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x50588c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x50588cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x505890: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x505890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x505894: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x505894u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505898: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x505898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x50589c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x50589cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5058a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5058a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5058a4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5058a4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5058a8: 0x14640004  bne         $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5058A8u;
    {
        const bool branch_taken_0x5058a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x5058ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5058A8u;
        // 0x5058ac: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5058a8) {
            ctx->pc = 0x5058BCu;
            goto label_5058bc;
        }
    }
    ctx->pc = 0x5058B0u;
    // 0x5058b0: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5058b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5058b4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5058B4u;
    {
        const bool branch_taken_0x5058b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5058B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5058B4u;
        // 0x5058b8: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5058b4) {
            ctx->pc = 0x5058C4u;
            goto label_5058c4;
        }
    }
    ctx->pc = 0x5058BCu;
label_5058bc:
    // 0x5058bc: 0x50620001  beql        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x5058BCu;
    {
        const bool branch_taken_0x5058bc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5058bc) {
            ctx->pc = 0x5058C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5058BCu;
            // 0x5058c0: 0xa2240002  sb          $a0, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5058C4u;
            goto label_5058c4;
        }
    }
    ctx->pc = 0x5058C4u;
label_5058c4:
    // 0x5058c4: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5058c4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5058c8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x5058c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5058cc: 0x1064000e  beq         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x5058CCu;
    {
        const bool branch_taken_0x5058cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5058D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5058CCu;
        // 0x5058d0: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5058cc) {
            ctx->pc = 0x505908u;
            goto label_505908;
        }
    }
    ctx->pc = 0x5058D4u;
    // 0x5058d4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5058D4u;
    {
        const bool branch_taken_0x5058d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5058D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5058D4u;
        // 0x5058d8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5058d4) {
            ctx->pc = 0x5058ECu;
            goto label_5058ec;
        }
    }
    ctx->pc = 0x5058DCu;
    // 0x5058dc: 0x5062000f  beql        $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x5058DCu;
    {
        const bool branch_taken_0x5058dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5058dc) {
            ctx->pc = 0x5058E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5058DCu;
            // 0x5058e0: 0xa2240002  sb          $a0, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50591Cu;
            goto label_50591c;
        }
    }
    ctx->pc = 0x5058E4u;
    // 0x5058e4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5058E4u;
    {
        const bool branch_taken_0x5058e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5058e4) {
            ctx->pc = 0x50591Cu;
            goto label_50591c;
        }
    }
    ctx->pc = 0x5058ECu;
label_5058ec:
    // 0x5058ec: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5058ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5058f0: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5058F0u;
    {
        const bool branch_taken_0x5058f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x5058F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5058F0u;
        // 0x5058f4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5058f0) {
            ctx->pc = 0x505914u;
            goto label_505914;
        }
    }
    ctx->pc = 0x5058F8u;
    // 0x5058f8: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5058F8u;
    {
        const bool branch_taken_0x5058f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5058f8) {
            ctx->pc = 0x5058FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5058F8u;
            // 0x5058fc: 0xa2240002  sb          $a0, 0x2($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x50591Cu;
            goto label_50591c;
        }
    }
    ctx->pc = 0x505900u;
    // 0x505900: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x505900u;
    {
        const bool branch_taken_0x505900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x505900) {
            ctx->pc = 0x50591Cu;
            goto label_50591c;
        }
    }
    ctx->pc = 0x505908u;
label_505908:
    // 0x505908: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x505908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x50590c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50590Cu;
    {
        const bool branch_taken_0x50590c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50590Cu;
        // 0x505910: 0xa2220002  sb          $v0, 0x2($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50590c) {
            ctx->pc = 0x50591Cu;
            goto label_50591c;
        }
    }
    ctx->pc = 0x505914u;
label_505914:
    // 0x505914: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x505914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x505918: 0xa2220002  sb          $v0, 0x2($s1)
    ctx->pc = 0x505918u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 2), (uint8_t)GPR_U32(ctx, 2));
label_50591c:
    // 0x50591c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x50591Cu;
    SET_GPR_U32(ctx, 31, 0x505924u);
    ctx->pc = 0x505920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50591Cu;
    // 0x505920: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x50591Cu, 0x505924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505924u;
label_505924:
    // 0x505924: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x505924u;
    SET_GPR_U32(ctx, 31, 0x50592Cu);
    ctx->pc = 0x505928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x505924u;
    // 0x505928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x505924u, 0x50592Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50592Cu;
label_50592c:
    // 0x50592c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x50592Cu;
    {
        const bool branch_taken_0x50592c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x505930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50592Cu;
        // 0x505930: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50592c) {
            ctx->pc = 0x50593Cu;
            goto label_50593c;
        }
    }
    ctx->pc = 0x505934u;
    // 0x505934: 0x0  nop
    ctx->pc = 0x505934u;
    // NOP
label_505938:
    // 0x505938: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x505938u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_50593c:
    // 0x50593c: 0x2e02000b  sltiu       $v0, $s0, 0xB
    ctx->pc = 0x50593cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x505940: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x505940u;
    {
        const bool branch_taken_0x505940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505940u;
        // 0x505944: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505940) {
            ctx->pc = 0x505968u;
            goto label_505968;
        }
    }
    ctx->pc = 0x505948u;
    // 0x505948: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x505948u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50594c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x50594Cu;
    SET_GPR_U32(ctx, 31, 0x505954u);
    ctx->pc = 0x505950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50594Cu;
    // 0x505950: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x50594Cu, 0x505954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x505954u;
label_505954:
    // 0x505954: 0x90430028  lbu         $v1, 0x28($v0)
    ctx->pc = 0x505954u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x505958: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x505958u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x50595c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x50595Cu;
    {
        const bool branch_taken_0x50595c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x505960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50595Cu;
        // 0x505960: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x50595c) {
            ctx->pc = 0x505938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_505938;
        }
    }
    ctx->pc = 0x505964u;
    // 0x505964: 0xa2300001  sb          $s0, 0x1($s1)
    ctx->pc = 0x505964u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 16));
label_505968:
    // 0x505968: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x505968u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x50596c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x50596cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x505970: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x505970u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x505974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x505974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x505978: 0x3e00008  jr          $ra
    ctx->pc = 0x505978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50597Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505978u;
        // 0x50597c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505980u;
}
