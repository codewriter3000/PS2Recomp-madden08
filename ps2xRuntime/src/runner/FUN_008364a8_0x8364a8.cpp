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

// Function: FUN_008364a8
// Address: 0x8364a8 - 0x83654c
void FUN_008364a8_0x8364a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_008364a8_0x8364a8");
#endif

    switch (ctx->pc) {
        case 0x8364d8u: goto label_8364d8;
        case 0x83653cu: goto label_83653c;
        default: break;
    }

    ctx->pc = 0x8364a8u;

    // 0x8364a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x8364a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x8364ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x8364acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x8364b0: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x8364b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x8364b4: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x8364B4u;
    {
        const bool branch_taken_0x8364b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364B4u;
        // 0x8364b8: 0x2486000c  addiu       $a2, $a0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364b4) {
            ctx->pc = 0x836524u;
            goto label_836524;
        }
    }
    ctx->pc = 0x8364BCu;
    // 0x8364bc: 0x90830009  lbu         $v1, 0x9($a0)
    ctx->pc = 0x8364bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x8364c0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x8364c0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8364c4: 0x310c0  sll         $v0, $v1, 3
    ctx->pc = 0x8364c4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x8364c8: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x8364C8u;
    {
        const bool branch_taken_0x8364c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364C8u;
        // 0x8364cc: 0xc22821  addu        $a1, $a2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364c8) {
            ctx->pc = 0x836528u;
            goto label_836528;
        }
    }
    ctx->pc = 0x8364D0u;
    // 0x8364d0: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x8364d0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x8364d4: 0x24a80004  addiu       $t0, $a1, 0x4
    ctx->pc = 0x8364d4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
label_8364d8:
    // 0x8364d8: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x8364d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x8364dc: 0x8d260000  lw          $a2, 0x0($t1)
    ctx->pc = 0x8364dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x8364e0: 0x66102a  slt         $v0, $v1, $a2
    ctx->pc = 0x8364e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x8364e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8364E4u;
    {
        const bool branch_taken_0x8364e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364E4u;
        // 0x8364e8: 0x8d270004  lw          $a3, 0x4($t1) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364e4) {
            ctx->pc = 0x8364F4u;
            goto label_8364f4;
        }
    }
    ctx->pc = 0x8364ECu;
    // 0x8364ec: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x8364ECu;
    {
        const bool branch_taken_0x8364ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8364F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8364ECu;
        // 0x8364f0: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8364ec) {
            ctx->pc = 0x836500u;
            goto label_836500;
        }
    }
    ctx->pc = 0x8364F4u;
label_8364f4:
    // 0x8364f4: 0xe3102a  slt         $v0, $a3, $v1
    ctx->pc = 0x8364f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x8364f8: 0x62380a  movz        $a3, $v1, $v0
    ctx->pc = 0x8364f8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
    // 0x8364fc: 0xe0102d  daddu       $v0, $a3, $zero
    ctx->pc = 0x8364fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_836500:
    // 0x836500: 0xad020000  sw          $v0, 0x0($t0)
    ctx->pc = 0x836500u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 2));
    // 0x836504: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x836504u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x836508: 0x25080004  addiu       $t0, $t0, 0x4
    ctx->pc = 0x836508u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4));
    // 0x83650c: 0x90820009  lbu         $v0, 0x9($a0)
    ctx->pc = 0x83650cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9)));
    // 0x836510: 0x142102a  slt         $v0, $t2, $v0
    ctx->pc = 0x836510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 10) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x836514: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x836514u;
    {
        const bool branch_taken_0x836514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x836518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836514u;
        // 0x836518: 0x25290008  addiu       $t1, $t1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x836514) {
            ctx->pc = 0x8364D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8364d8;
        }
    }
    ctx->pc = 0x83651Cu;
    // 0x83651c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x83651Cu;
    {
        const bool branch_taken_0x83651c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x836520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83651Cu;
        // 0x836520: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83651c) {
            ctx->pc = 0x83652Cu;
            goto label_83652c;
        }
    }
    ctx->pc = 0x836524u;
label_836524:
    // 0x836524: 0x2485000c  addiu       $a1, $a0, 0xC
    ctx->pc = 0x836524u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_836528:
    // 0x836528: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x836528u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_83652c:
    // 0x83652c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83652Cu;
    {
        const bool branch_taken_0x83652c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x836530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83652Cu;
        // 0x836530: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83652c) {
            ctx->pc = 0x836540u;
            goto label_836540;
        }
    }
    ctx->pc = 0x836534u;
    // 0x836534: 0xc1e26cc  jal         func_789B30
    ctx->pc = 0x836534u;
    SET_GPR_U32(ctx, 31, 0x83653Cu);
    ctx->pc = 0x836538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x836534u;
    // 0x836538: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789B30u, 0x836534u, 0x83653Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83653Cu;
label_83653c:
    // 0x83653c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83653cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_836540:
    // 0x836540: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x836540u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x836544: 0x3e00008  jr          $ra
    ctx->pc = 0x836544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x836548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x836544u;
        // 0x836548: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x836544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83654Cu;
}
