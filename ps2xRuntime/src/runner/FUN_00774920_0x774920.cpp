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

// Function: FUN_00774920
// Address: 0x774920 - 0x774a50
void FUN_00774920_0x774920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00774920_0x774920");
#endif

    switch (ctx->pc) {
        case 0x774958u: goto label_774958;
        case 0x774968u: goto label_774968;
        case 0x774980u: goto label_774980;
        case 0x774990u: goto label_774990;
        case 0x7749acu: goto label_7749ac;
        case 0x7749bcu: goto label_7749bc;
        case 0x7749e0u: goto label_7749e0;
        case 0x7749f0u: goto label_7749f0;
        case 0x774a0cu: goto label_774a0c;
        case 0x774a1cu: goto label_774a1c;
        default: break;
    }

    ctx->pc = 0x774920u;

    // 0x774920: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x774920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x774924: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x774924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x774928: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x774928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x77492c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x77492cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774930: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x774930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x774934: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x774934u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774938: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x774938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x77493c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x77493cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774940: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x774940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x774944: 0x30c500ff  andi        $a1, $a2, 0xFF
    ctx->pc = 0x774944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x774948: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x774948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x77494c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x774950: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x774950u;
    SET_GPR_U32(ctx, 31, 0x774958u);
    ctx->pc = 0x774954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774950u;
    // 0x774954: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x774950u, 0x774958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774958u;
label_774958:
    // 0x774958: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x774958u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77495c: 0x3205ffff  andi        $a1, $s0, 0xFFFF
    ctx->pc = 0x77495cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    // 0x774960: 0xc1f88d2  jal         func_7E2348
    ctx->pc = 0x774960u;
    SET_GPR_U32(ctx, 31, 0x774968u);
    ctx->pc = 0x774964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774960u;
    // 0x774964: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2348u, 0x774960u, 0x774968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774968u;
label_774968:
    // 0x774968: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x774968u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77496c: 0x96420002  lhu         $v0, 0x2($s2)
    ctx->pc = 0x77496cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x774970: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x774970u;
    {
        const bool branch_taken_0x774970 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x774970) {
            ctx->pc = 0x774974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x774970u;
            // 0x774974: 0x96420000  lhu         $v0, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7749D0u;
            goto label_7749d0;
        }
    }
    ctx->pc = 0x774978u;
    // 0x774978: 0x96450004  lhu         $a1, 0x4($s2)
    ctx->pc = 0x774978u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x77497c: 0x0  nop
    ctx->pc = 0x77497cu;
    // NOP
label_774980:
    // 0x774980: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x774980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774984: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x774984u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x774988: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x774988u;
    SET_GPR_U32(ctx, 31, 0x774990u);
    ctx->pc = 0x77498Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774988u;
    // 0x77498c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x774988u, 0x774990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774990u;
label_774990:
    // 0x774990: 0x96650004  lhu         $a1, 0x4($s3)
    ctx->pc = 0x774990u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x774994: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x774994u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x774998: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x774998u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77499c: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x77499cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x7749a0: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7749a0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7749a4: 0xc1f88f4  jal         func_7E23D0
    ctx->pc = 0x7749A4u;
    SET_GPR_U32(ctx, 31, 0x7749ACu);
    ctx->pc = 0x7749A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7749A4u;
    // 0x7749a8: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E23D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E23D0u, 0x7749A4u, 0x7749ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7749ACu;
label_7749ac:
    // 0x7749ac: 0x8c45000c  lw          $a1, 0xC($v0)
    ctx->pc = 0x7749acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x7749b0: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x7749b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7749b4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7749B4u;
    SET_GPR_U32(ctx, 31, 0x7749BCu);
    ctx->pc = 0x7749B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7749B4u;
    // 0x7749b8: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7749B4u, 0x7749BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7749BCu;
label_7749bc:
    // 0x7749bc: 0x96430002  lhu         $v1, 0x2($s2)
    ctx->pc = 0x7749bcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x7749c0: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x7749c0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7749c4: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7749C4u;
    {
        const bool branch_taken_0x7749c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7749c4) {
            ctx->pc = 0x7749C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7749C4u;
            // 0x7749c8: 0x96450004  lhu         $a1, 0x4($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x774980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_774980;
        }
    }
    ctx->pc = 0x7749CCu;
    // 0x7749cc: 0x96420000  lhu         $v0, 0x0($s2)
    ctx->pc = 0x7749ccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
label_7749d0:
    // 0x7749d0: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7749D0u;
    {
        const bool branch_taken_0x7749d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7749D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7749D0u;
        // 0x7749d4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7749d0) {
            ctx->pc = 0x774A2Cu;
            goto label_774a2c;
        }
    }
    ctx->pc = 0x7749D8u;
    // 0x7749d8: 0x96450008  lhu         $a1, 0x8($s2)
    ctx->pc = 0x7749d8u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x7749dc: 0x0  nop
    ctx->pc = 0x7749dcu;
    // NOP
label_7749e0:
    // 0x7749e0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x7749e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7749e4: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x7749e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x7749e8: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x7749E8u;
    SET_GPR_U32(ctx, 31, 0x7749F0u);
    ctx->pc = 0x7749ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7749E8u;
    // 0x7749ec: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x7749E8u, 0x7749F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7749F0u;
label_7749f0:
    // 0x7749f0: 0x96650008  lhu         $a1, 0x8($s3)
    ctx->pc = 0x7749f0u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x7749f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7749f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7749f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7749f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7749fc: 0xb12821  addu        $a1, $a1, $s1
    ctx->pc = 0x7749fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 17)));
    // 0x774a00: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x774a00u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x774a04: 0xc1f891c  jal         func_7E2470
    ctx->pc = 0x774A04u;
    SET_GPR_U32(ctx, 31, 0x774A0Cu);
    ctx->pc = 0x774A08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774A04u;
    // 0x774a08: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2470u, 0x774A04u, 0x774A0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774A0Cu;
label_774a0c:
    // 0x774a0c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x774a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x774a10: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x774a10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x774a14: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x774A14u;
    SET_GPR_U32(ctx, 31, 0x774A1Cu);
    ctx->pc = 0x774A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x774A14u;
    // 0x774a18: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x774A14u, 0x774A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x774A1Cu;
label_774a1c:
    // 0x774a1c: 0x96430000  lhu         $v1, 0x0($s2)
    ctx->pc = 0x774a1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x774a20: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x774a20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x774a24: 0x5460ffee  bnel        $v1, $zero, . + 4 + (-0x12 << 2)
    ctx->pc = 0x774A24u;
    {
        const bool branch_taken_0x774a24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x774a24) {
            ctx->pc = 0x774A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x774A24u;
            // 0x774a28: 0x96450008  lhu         $a1, 0x8($s2) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7749E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7749e0;
        }
    }
    ctx->pc = 0x774A2Cu;
label_774a2c:
    // 0x774a2c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x774a2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x774a30: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x774a30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x774a34: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x774a34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x774a38: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x774a38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x774a3c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x774a3cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x774a40: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x774a40u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x774a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x774a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x774a48: 0x3e00008  jr          $ra
    ctx->pc = 0x774A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x774A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x774A48u;
        // 0x774a4c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x774A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x774A50u;
}
