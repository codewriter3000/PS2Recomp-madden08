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

// Function: FUN_00624160
// Address: 0x624160 - 0x6241f8
void FUN_00624160_0x624160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00624160_0x624160");
#endif

    switch (ctx->pc) {
        case 0x62417cu: goto label_62417c;
        case 0x6241a8u: goto label_6241a8;
        default: break;
    }

    ctx->pc = 0x624160u;

    // 0x624160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x624160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x624164: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x624164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x624168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x624168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x62416c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x62416cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624170: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x624170u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x624174: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x624174u;
    SET_GPR_U32(ctx, 31, 0x62417Cu);
    ctx->pc = 0x624178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624174u;
    // 0x624178: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x624174u, 0x62417Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62417Cu;
label_62417c:
    // 0x62417c: 0x24440004  addiu       $a0, $v0, 0x4
    ctx->pc = 0x62417cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x624180: 0x24087fff  addiu       $t0, $zero, 0x7FFF
    ctx->pc = 0x624180u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x624184: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x624184u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x624188: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x624188u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62418c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x62418cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624190: 0x10a80013  beq         $a1, $t0, . + 4 + (0x13 << 2)
    ctx->pc = 0x624190u;
    {
        const bool branch_taken_0x624190 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        ctx->pc = 0x624194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624190u;
        // 0x624194: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624190) {
            ctx->pc = 0x6241E0u;
            goto label_6241e0;
        }
    }
    ctx->pc = 0x624198u;
    // 0x624198: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x624198u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x62419c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x62419Cu;
    {
        const bool branch_taken_0x62419c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6241A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62419Cu;
        // 0x6241a0: 0x96020b1e  lhu         $v0, 0xB1E($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62419c) {
            ctx->pc = 0x6241C8u;
            goto label_6241c8;
        }
    }
    ctx->pc = 0x6241A4u;
    // 0x6241a4: 0x0  nop
    ctx->pc = 0x6241a4u;
    // NOP
label_6241a8:
    // 0x6241a8: 0x2ce2000b  sltiu       $v0, $a3, 0xB
    ctx->pc = 0x6241a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6241ac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6241ACu;
    {
        const bool branch_taken_0x6241ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6241B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6241ACu;
        // 0x6241b0: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6241ac) {
            ctx->pc = 0x6241E0u;
            goto label_6241e0;
        }
    }
    ctx->pc = 0x6241B4u;
    // 0x6241b4: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x6241b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x6241b8: 0x50a8000a  beql        $a1, $t0, . + 4 + (0xA << 2)
    ctx->pc = 0x6241B8u;
    {
        const bool branch_taken_0x6241b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 8));
        if (branch_taken_0x6241b8) {
            ctx->pc = 0x6241BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6241B8u;
            // 0x6241bc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6241E4u;
            goto label_6241e4;
        }
    }
    ctx->pc = 0x6241C0u;
    // 0x6241c0: 0x96030b1e  lhu         $v1, 0xB1E($s0)
    ctx->pc = 0x6241c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2846)));
    // 0x6241c4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x6241c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_6241c8:
    // 0x6241c8: 0x5443fff7  bnel        $v0, $v1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6241C8u;
    {
        const bool branch_taken_0x6241c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6241c8) {
            ctx->pc = 0x6241CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6241C8u;
            // 0x6241cc: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6241A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6241a8;
        }
    }
    ctx->pc = 0x6241D0u;
    // 0x6241d0: 0x96220b1e  lhu         $v0, 0xB1E($s1)
    ctx->pc = 0x6241d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2846)));
    // 0x6241d4: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x6241d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6241d8: 0xa21026  xor         $v0, $a1, $v0
    ctx->pc = 0x6241d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ GPR_U64(ctx, 2));
    // 0x6241dc: 0x2300b  movn        $a2, $zero, $v0
    ctx->pc = 0x6241dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_6241e0:
    // 0x6241e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6241e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6241e4:
    // 0x6241e4: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x6241e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6241e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6241e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6241ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6241ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6241f0: 0x3e00008  jr          $ra
    ctx->pc = 0x6241F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6241F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6241F0u;
        // 0x6241f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6241F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6241F8u;
}
