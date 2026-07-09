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

// Function: sub_00402B40
// Address: 0x402b40 - 0x402cc0
void sub_00402B40_0x402b40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00402B40_0x402b40");
#endif

    switch (ctx->pc) {
        case 0x402b70u: goto label_402b70;
        case 0x402b8cu: goto label_402b8c;
        case 0x402ba0u: goto label_402ba0;
        case 0x402bb8u: goto label_402bb8;
        case 0x402c18u: goto label_402c18;
        case 0x402c94u: goto label_402c94;
        default: break;
    }

    ctx->pc = 0x402b40u;

    // 0x402b40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x402b40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x402b44: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x402b44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x402b48: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x402b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x402b4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x402b4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402b50: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x402b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x402b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x402b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x402b58: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x402b58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x402b5c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x402B5Cu;
    {
        const bool branch_taken_0x402b5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x402B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402B5Cu;
        // 0x402b60: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402b5c) {
            ctx->pc = 0x402B84u;
            goto label_402b84;
        }
    }
    ctx->pc = 0x402B64u;
    // 0x402b64: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x402B64u;
    {
        const bool branch_taken_0x402b64 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x402B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402B64u;
        // 0x402b68: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402b64) {
            ctx->pc = 0x402B84u;
            goto label_402b84;
        }
    }
    ctx->pc = 0x402B6Cu;
    // 0x402b6c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x402b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_402b70:
    // 0x402b70: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x402b70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x402b74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x402B74u;
    {
        const bool branch_taken_0x402b74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402b74) {
            ctx->pc = 0x402B84u;
            goto label_402b84;
        }
    }
    ctx->pc = 0x402B7Cu;
    // 0x402b7c: 0x5443fffc  bnel        $v0, $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x402B7Cu;
    {
        const bool branch_taken_0x402b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x402b7c) {
            ctx->pc = 0x402B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402B7Cu;
            // 0x402b80: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402b70;
        }
    }
    ctx->pc = 0x402B84u;
label_402b84:
    // 0x402b84: 0xc100976  jal         func_4025D8
    ctx->pc = 0x402B84u;
    SET_GPR_U32(ctx, 31, 0x402B8Cu);
    ctx->pc = 0x402B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402B84u;
    // 0x402b88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4025D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4025D8u, 0x402B84u, 0x402B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402B8Cu;
label_402b8c:
    // 0x402b8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x402b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402b90: 0x10800043  beqz        $a0, . + 4 + (0x43 << 2)
    ctx->pc = 0x402B90u;
    {
        const bool branch_taken_0x402b90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x402B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402B90u;
        // 0x402b94: 0x2412003c  addiu       $s2, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402b90) {
            ctx->pc = 0x402CA0u;
            goto label_402ca0;
        }
    }
    ctx->pc = 0x402B98u;
    // 0x402b98: 0x2411003e  addiu       $s1, $zero, 0x3E
    ctx->pc = 0x402b98u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x402b9c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402b9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_402ba0:
    // 0x402ba0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x402BA0u;
    {
        const bool branch_taken_0x402ba0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402ba0) {
            ctx->pc = 0x402BA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402BA0u;
            // 0x402ba4: 0x90850000  lbu         $a1, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402BD0u;
            goto label_402bd0;
        }
    }
    ctx->pc = 0x402BA8u;
    // 0x402ba8: 0x50520009  beql        $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x402BA8u;
    {
        const bool branch_taken_0x402ba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x402ba8) {
            ctx->pc = 0x402BACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402BA8u;
            // 0x402bac: 0x90850000  lbu         $a1, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402BD0u;
            goto label_402bd0;
        }
    }
    ctx->pc = 0x402BB0u;
    // 0x402bb0: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x402bb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x402bb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x402bb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_402bb8:
    // 0x402bb8: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x402bb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x402bbc: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x402BBCu;
    {
        const bool branch_taken_0x402bbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x402bbc) {
            ctx->pc = 0x402BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402BBCu;
            // 0x402bc0: 0x90850000  lbu         $a1, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402BD0u;
            goto label_402bd0;
        }
    }
    ctx->pc = 0x402BC4u;
    // 0x402bc4: 0x5443fffc  bnel        $v0, $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x402BC4u;
    {
        const bool branch_taken_0x402bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x402bc4) {
            ctx->pc = 0x402BC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402BC4u;
            // 0x402bc8: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402bb8;
        }
    }
    ctx->pc = 0x402BCCu;
    // 0x402bcc: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x402bccu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
label_402bd0:
    // 0x402bd0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x402bd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402bd4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x402bd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402bd8: 0x2ca20021  sltiu       $v0, $a1, 0x21
    ctx->pc = 0x402bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402bdc: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x402BDCu;
    {
        const bool branch_taken_0x402bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402BDCu;
        // 0x402be0: 0x80402d  daddu       $t0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402bdc) {
            ctx->pc = 0x402C70u;
            goto label_402c70;
        }
    }
    ctx->pc = 0x402BE4u;
    // 0x402be4: 0x2406003e  addiu       $a2, $zero, 0x3E
    ctx->pc = 0x402be4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x402be8: 0x50a6001c  beql        $a1, $a2, . + 4 + (0x1C << 2)
    ctx->pc = 0x402BE8u;
    {
        const bool branch_taken_0x402be8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        if (branch_taken_0x402be8) {
            ctx->pc = 0x402BECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402BE8u;
            // 0x402bec: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402C5Cu;
            goto label_402c5c;
        }
    }
    ctx->pc = 0x402BF0u;
    // 0x402bf0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x402bf0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x402bf4: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x402bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402bf8: 0x54400018  bnel        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x402BF8u;
    {
        const bool branch_taken_0x402bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x402bf8) {
            ctx->pc = 0x402BFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402BF8u;
            // 0x402bfc: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402C5Cu;
            goto label_402c5c;
        }
    }
    ctx->pc = 0x402C00u;
    // 0x402c00: 0x50660016  beql        $v1, $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x402C00u;
    {
        const bool branch_taken_0x402c00 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        if (branch_taken_0x402c00) {
            ctx->pc = 0x402C04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C00u;
            // 0x402c04: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402C5Cu;
            goto label_402c5c;
        }
    }
    ctx->pc = 0x402C08u;
    // 0x402c08: 0x54a30014  bnel        $a1, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x402C08u;
    {
        const bool branch_taken_0x402c08 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x402c08) {
            ctx->pc = 0x402C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C08u;
            // 0x402c0c: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402C5Cu;
            goto label_402c5c;
        }
    }
    ctx->pc = 0x402C10u;
    // 0x402c10: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x402c10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x402c14: 0x0  nop
    ctx->pc = 0x402c14u;
    // NOP
label_402c18:
    // 0x402c18: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x402c18u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x402c1c: 0x90e50000  lbu         $a1, 0x0($a3)
    ctx->pc = 0x402c1cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x402c20: 0x2ca20021  sltiu       $v0, $a1, 0x21
    ctx->pc = 0x402c20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402c24: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x402C24u;
    {
        const bool branch_taken_0x402c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402C24u;
        // 0x402c28: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402c24) {
            ctx->pc = 0x402C70u;
            goto label_402c70;
        }
    }
    ctx->pc = 0x402C2Cu;
    // 0x402c2c: 0x2406003e  addiu       $a2, $zero, 0x3E
    ctx->pc = 0x402c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x402c30: 0x10a60009  beq         $a1, $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x402C30u;
    {
        const bool branch_taken_0x402c30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 6));
        ctx->pc = 0x402C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402C30u;
        // 0x402c34: 0x2091021  addu        $v0, $s0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402c30) {
            ctx->pc = 0x402C58u;
            goto label_402c58;
        }
    }
    ctx->pc = 0x402C38u;
    // 0x402c38: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x402c38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x402c3c: 0x2c430021  sltiu       $v1, $v0, 0x21
    ctx->pc = 0x402c3cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402c40: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x402C40u;
    {
        const bool branch_taken_0x402c40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x402c40) {
            ctx->pc = 0x402C44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C40u;
            // 0x402c44: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402C5Cu;
            goto label_402c5c;
        }
    }
    ctx->pc = 0x402C48u;
    // 0x402c48: 0x50460004  beql        $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x402C48u;
    {
        const bool branch_taken_0x402c48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x402c48) {
            ctx->pc = 0x402C4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C48u;
            // 0x402c4c: 0x91030000  lbu         $v1, 0x0($t0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402C5Cu;
            goto label_402c5c;
        }
    }
    ctx->pc = 0x402C50u;
    // 0x402c50: 0x50a2fff1  beql        $a1, $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x402C50u;
    {
        const bool branch_taken_0x402c50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x402c50) {
            ctx->pc = 0x402C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C50u;
            // 0x402c54: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402C18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402c18;
        }
    }
    ctx->pc = 0x402C58u;
label_402c58:
    // 0x402c58: 0x91030000  lbu         $v1, 0x0($t0)
    ctx->pc = 0x402c58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
label_402c5c:
    // 0x402c5c: 0x2c620021  sltiu       $v0, $v1, 0x21
    ctx->pc = 0x402c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402c60: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x402C60u;
    {
        const bool branch_taken_0x402c60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402C60u;
        // 0x402c64: 0x2091021  addu        $v0, $s0, $t1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402c60) {
            ctx->pc = 0x402C74u;
            goto label_402c74;
        }
    }
    ctx->pc = 0x402C68u;
    // 0x402c68: 0x14710008  bne         $v1, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x402C68u;
    {
        const bool branch_taken_0x402c68 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x402c68) {
            ctx->pc = 0x402C8Cu;
            goto label_402c8c;
        }
    }
    ctx->pc = 0x402C70u;
label_402c70:
    // 0x402c70: 0x2091021  addu        $v0, $s0, $t1
    ctx->pc = 0x402c70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 9)));
label_402c74:
    // 0x402c74: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x402c74u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x402c78: 0x2c430021  sltiu       $v1, $v0, 0x21
    ctx->pc = 0x402c78u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)33) ? 1 : 0);
    // 0x402c7c: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x402C7Cu;
    {
        const bool branch_taken_0x402c7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x402c7c) {
            ctx->pc = 0x402C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C7Cu;
            // 0x402c80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402CA4u;
            goto label_402ca4;
        }
    }
    ctx->pc = 0x402C84u;
    // 0x402c84: 0x50510007  beql        $v0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x402C84u;
    {
        const bool branch_taken_0x402c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x402c84) {
            ctx->pc = 0x402C88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C84u;
            // 0x402c88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402CA4u;
            goto label_402ca4;
        }
    }
    ctx->pc = 0x402C8Cu;
label_402c8c:
    // 0x402c8c: 0xc100976  jal         func_4025D8
    ctx->pc = 0x402C8Cu;
    SET_GPR_U32(ctx, 31, 0x402C94u);
    ctx->pc = 0x4025D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4025D8u, 0x402C8Cu, 0x402C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402C94u;
label_402c94:
    // 0x402c94: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x402c94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402c98: 0x5480ffc1  bnel        $a0, $zero, . + 4 + (-0x3F << 2)
    ctx->pc = 0x402C98u;
    {
        const bool branch_taken_0x402c98 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x402c98) {
            ctx->pc = 0x402C9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402C98u;
            // 0x402c9c: 0x90820000  lbu         $v0, 0x0($a0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402BA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402ba0;
        }
    }
    ctx->pc = 0x402CA0u;
label_402ca0:
    // 0x402ca0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x402ca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_402ca4:
    // 0x402ca4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x402ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402ca8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x402ca8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x402cac: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x402cacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x402cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x402cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x402cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x402CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402CB4u;
        // 0x402cb8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402CBCu;
    // 0x402cbc: 0x0  nop
    ctx->pc = 0x402cbcu;
    // NOP
}
