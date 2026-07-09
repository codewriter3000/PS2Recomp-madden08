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

// Function: sub_0061FF68
// Address: 0x61ff68 - 0x620000
void sub_0061FF68_0x61ff68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061FF68_0x61ff68");
#endif

    switch (ctx->pc) {
        case 0x61ff8cu: goto label_61ff8c;
        case 0x61ffb8u: goto label_61ffb8;
        default: break;
    }

    ctx->pc = 0x61ff68u;

    // 0x61ff68: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x61ff68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x61ff6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x61ff6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x61ff70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x61ff70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x61ff74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x61ff74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61ff78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61ff78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61ff7c: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x61FF7Cu;
    {
        const bool branch_taken_0x61ff7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FF7Cu;
        // 0x61ff80: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ff7c) {
            ctx->pc = 0x61FFE4u;
            goto label_61ffe4;
        }
    }
    ctx->pc = 0x61FF84u;
    // 0x61ff84: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x61FF84u;
    SET_GPR_U32(ctx, 31, 0x61FF8Cu);
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x61FF84u, 0x61FF8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61FF8Cu;
label_61ff8c:
    // 0x61ff8c: 0x24430004  addiu       $v1, $v0, 0x4
    ctx->pc = 0x61ff8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x61ff90: 0x96240b1e  lhu         $a0, 0xB1E($s1)
    ctx->pc = 0x61ff90u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2846)));
    // 0x61ff94: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x61ff94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x61ff98: 0x24087fff  addiu       $t0, $zero, 0x7FFF
    ctx->pc = 0x61ff98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x61ff9c: 0x96070b1e  lhu         $a3, 0xB1E($s0)
    ctx->pc = 0x61ff9cu;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x61ffa0: 0x10a80010  beq         $a1, $t0, . + 4 + (0x10 << 2)
    ctx->pc = 0x61FFA0u;
    {
        const bool branch_taken_0x61ffa0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        ctx->pc = 0x61FFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FFA0u;
        // 0x61ffa4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ffa0) {
            ctx->pc = 0x61FFE4u;
            goto label_61ffe4;
        }
    }
    ctx->pc = 0x61FFA8u;
    // 0x61ffa8: 0x54a70003  bnel        $a1, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x61FFA8u;
    {
        const bool branch_taken_0x61ffa8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 7));
        if (branch_taken_0x61ffa8) {
            ctx->pc = 0x61FFACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61FFA8u;
            // 0x61ffac: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61FFB8u;
            goto label_61ffb8;
        }
    }
    ctx->pc = 0x61FFB0u;
    // 0x61ffb0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x61FFB0u;
    {
        const bool branch_taken_0x61ffb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FFB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FFB0u;
        // 0x61ffb4: 0x8c420004  lw          $v0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ffb0) {
            ctx->pc = 0x61FFDCu;
            goto label_61ffdc;
        }
    }
    ctx->pc = 0x61FFB8u;
label_61ffb8:
    // 0x61ffb8: 0x2cc2000b  sltiu       $v0, $a2, 0xB
    ctx->pc = 0x61ffb8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x61ffbc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x61FFBCu;
    {
        const bool branch_taken_0x61ffbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61FFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FFBCu;
        // 0x61ffc0: 0x24630010  addiu       $v1, $v1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61ffbc) {
            ctx->pc = 0x61FFE4u;
            goto label_61ffe4;
        }
    }
    ctx->pc = 0x61FFC4u;
    // 0x61ffc4: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x61ffc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x61ffc8: 0x50480007  beql        $v0, $t0, . + 4 + (0x7 << 2)
    ctx->pc = 0x61FFC8u;
    {
        const bool branch_taken_0x61ffc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 8));
        if (branch_taken_0x61ffc8) {
            ctx->pc = 0x61FFCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61FFC8u;
            // 0x61ffcc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61FFE8u;
            goto label_61ffe8;
        }
    }
    ctx->pc = 0x61FFD0u;
    // 0x61ffd0: 0x5447fff9  bnel        $v0, $a3, . + 4 + (-0x7 << 2)
    ctx->pc = 0x61FFD0u;
    {
        const bool branch_taken_0x61ffd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        if (branch_taken_0x61ffd0) {
            ctx->pc = 0x61FFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61FFD0u;
            // 0x61ffd4: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x61FFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_61ffb8;
        }
    }
    ctx->pc = 0x61FFD8u;
    // 0x61ffd8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x61ffd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_61ffdc:
    // 0x61ffdc: 0x441026  xor         $v0, $v0, $a0
    ctx->pc = 0x61ffdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 4));
    // 0x61ffe0: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x61ffe0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_61ffe4:
    // 0x61ffe4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x61ffe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_61ffe8:
    // 0x61ffe8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x61ffe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61ffec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x61ffecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x61fff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61fff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61fff4: 0x3e00008  jr          $ra
    ctx->pc = 0x61FFF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61FFF4u;
        // 0x61fff8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61FFF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61FFFCu;
    // 0x61fffc: 0x0  nop
    ctx->pc = 0x61fffcu;
    // NOP
}
