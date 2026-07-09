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

// Function: sub_003FE8C8
// Address: 0x3fe8c8 - 0x3fe9c0
void sub_003FE8C8_0x3fe8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003FE8C8_0x3fe8c8");
#endif

    switch (ctx->pc) {
        case 0x3fe900u: goto label_3fe900;
        case 0x3fe910u: goto label_3fe910;
        case 0x3fe970u: goto label_3fe970;
        default: break;
    }

    ctx->pc = 0x3fe8c8u;

    // 0x3fe8c8: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x3fe8c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fe8cc: 0x8d220018  lw          $v0, 0x18($t1)
    ctx->pc = 0x3fe8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x3fe8d0: 0x10400038  beqz        $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x3FE8D0u;
    {
        const bool branch_taken_0x3fe8d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe8d0) {
            ctx->pc = 0x3FE9B4u;
            goto label_3fe9b4;
        }
    }
    ctx->pc = 0x3FE8D8u;
    // 0x3fe8d8: 0x8d220024  lw          $v0, 0x24($t1)
    ctx->pc = 0x3fe8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x3fe8dc: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x3FE8DCu;
    {
        const bool branch_taken_0x3fe8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe8dc) {
            ctx->pc = 0x3FE9B4u;
            goto label_3fe9b4;
        }
    }
    ctx->pc = 0x3FE8E4u;
    // 0x3fe8e4: 0x8d23001c  lw          $v1, 0x1C($t1)
    ctx->pc = 0x3fe8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x3fe8e8: 0x8d220020  lw          $v0, 0x20($t1)
    ctx->pc = 0x3fe8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 32)));
    // 0x3fe8ec: 0x625023  subu        $t2, $v1, $v0
    ctx->pc = 0x3fe8ecu;
    SET_GPR_S32(ctx, 10, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3fe8f0: 0x1140002d  beqz        $t2, . + 4 + (0x2D << 2)
    ctx->pc = 0x3FE8F0u;
    {
        const bool branch_taken_0x3fe8f0 = (GPR_U64(ctx, 10) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE8F0u;
        // 0x3fe8f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe8f0) {
            ctx->pc = 0x3FE9A8u;
            goto label_3fe9a8;
        }
    }
    ctx->pc = 0x3FE8F8u;
    // 0x3fe8f8: 0x8d230024  lw          $v1, 0x24($t1)
    ctx->pc = 0x3fe8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
    // 0x3fe8fc: 0x0  nop
    ctx->pc = 0x3fe8fcu;
    // NOP
label_3fe900:
    // 0x3fe900: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x3FE900u;
    {
        const bool branch_taken_0x3fe900 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE900u;
        // 0x3fe904: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe900) {
            ctx->pc = 0x3FE940u;
            goto label_3fe940;
        }
    }
    ctx->pc = 0x3FE908u;
    // 0x3fe908: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x3fe908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3fe90c: 0x0  nop
    ctx->pc = 0x3fe90cu;
    // NOP
label_3fe910:
    // 0x3fe910: 0x87102a  slt         $v0, $a0, $a3
    ctx->pc = 0x3fe910u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x3fe914: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x3FE914u;
    {
        const bool branch_taken_0x3fe914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe914) {
            ctx->pc = 0x3FE918u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE914u;
            // 0x3fe918: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE938u;
            goto label_3fe938;
        }
    }
    ctx->pc = 0x3FE91Cu;
    // 0x3fe91c: 0x54c00003  bnel        $a2, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3FE91Cu;
    {
        const bool branch_taken_0x3fe91c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe91c) {
            ctx->pc = 0x3FE920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE91Cu;
            // 0x3fe920: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE92Cu;
            goto label_3fe92c;
        }
    }
    ctx->pc = 0x3FE924u;
    // 0x3fe924: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3FE924u;
    {
        const bool branch_taken_0x3fe924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE924u;
        // 0x3fe928: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe924) {
            ctx->pc = 0x3FE934u;
            goto label_3fe934;
        }
    }
    ctx->pc = 0x3FE92Cu;
label_3fe92c:
    // 0x3fe92c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x3fe92cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3fe930: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x3fe930u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_3fe934:
    // 0x3fe934: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x3fe934u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_3fe938:
    // 0x3fe938: 0x5460fff5  bnel        $v1, $zero, . + 4 + (-0xB << 2)
    ctx->pc = 0x3FE938u;
    {
        const bool branch_taken_0x3fe938 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe938) {
            ctx->pc = 0x3FE93Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE938u;
            // 0x3fe93c: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE910u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe910;
        }
    }
    ctx->pc = 0x3FE940u;
label_3fe940:
    // 0x3fe940: 0x10c0001c  beqz        $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x3FE940u;
    {
        const bool branch_taken_0x3fe940 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3fe940) {
            ctx->pc = 0x3FE9B4u;
            goto label_3fe9b4;
        }
    }
    ctx->pc = 0x3FE948u;
    // 0x3fe948: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3fe948u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x3fe94c: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x3fe94cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x3fe950: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3FE950u;
    {
        const bool branch_taken_0x3fe950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE950u;
        // 0x3fe954: 0x671823  subu        $v1, $v1, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe950) {
            ctx->pc = 0x3FE998u;
            goto label_3fe998;
        }
    }
    ctx->pc = 0x3FE958u;
    // 0x3fe958: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x3fe958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3fe95c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3FE95Cu;
    {
        const bool branch_taken_0x3fe95c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FE960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FE95Cu;
        // 0x3fe960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fe95c) {
            ctx->pc = 0x3FE994u;
            goto label_3fe994;
        }
    }
    ctx->pc = 0x3FE964u;
    // 0x3fe964: 0xe34021  addu        $t0, $a3, $v1
    ctx->pc = 0x3fe964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x3fe968: 0x8d240018  lw          $a0, 0x18($t1)
    ctx->pc = 0x3fe968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
    // 0x3fe96c: 0x0  nop
    ctx->pc = 0x3fe96cu;
    // NOP
label_3fe970:
    // 0x3fe970: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x3fe970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x3fe974: 0x881021  addu        $v0, $a0, $t0
    ctx->pc = 0x3fe974u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 8)));
    // 0x3fe978: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x3fe978u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3fe97c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x3fe97cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x3fe980: 0xa0830000  sb          $v1, 0x0($a0)
    ctx->pc = 0x3fe980u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x3fe984: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x3fe984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3fe988: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x3fe988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3fe98c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3FE98Cu;
    {
        const bool branch_taken_0x3fe98c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3fe98c) {
            ctx->pc = 0x3FE990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE98Cu;
            // 0x3fe990: 0x8d240018  lw          $a0, 0x18($t1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe970;
        }
    }
    ctx->pc = 0x3FE994u;
label_3fe994:
    // 0x3fe994: 0xacc70004  sw          $a3, 0x4($a2)
    ctx->pc = 0x3fe994u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 7));
label_3fe998:
    // 0x3fe998: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x3fe998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3fe99c: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x3fe99cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x3fe9a0: 0x54eaffd7  bnel        $a3, $t2, . + 4 + (-0x29 << 2)
    ctx->pc = 0x3FE9A0u;
    {
        const bool branch_taken_0x3fe9a0 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 10));
        if (branch_taken_0x3fe9a0) {
            ctx->pc = 0x3FE9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3FE9A0u;
            // 0x3fe9a4: 0x8d230024  lw          $v1, 0x24($t1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3FE900u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3fe900;
        }
    }
    ctx->pc = 0x3FE9A8u;
label_3fe9a8:
    // 0x3fe9a8: 0x8d22001c  lw          $v0, 0x1C($t1)
    ctx->pc = 0x3fe9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 28)));
    // 0x3fe9ac: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x3fe9acu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x3fe9b0: 0xad220020  sw          $v0, 0x20($t1)
    ctx->pc = 0x3fe9b0u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 32), GPR_U32(ctx, 2));
label_3fe9b4:
    // 0x3fe9b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3FE9B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FE9B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FE9BCu;
    // 0x3fe9bc: 0x0  nop
    ctx->pc = 0x3fe9bcu;
    // NOP
}
