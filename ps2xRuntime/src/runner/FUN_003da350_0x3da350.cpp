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

// Function: FUN_003da350
// Address: 0x3da350 - 0x3da440
void FUN_003da350_0x3da350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003da350_0x3da350");
#endif

    switch (ctx->pc) {
        case 0x3da380u: goto label_3da380;
        case 0x3da3a8u: goto label_3da3a8;
        default: break;
    }

    ctx->pc = 0x3da350u;

    // 0x3da350: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3da350u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da354: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3da354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3da358: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x3da358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3da35c: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x3da35cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3da360: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x3da360u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x3da364: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x3da364u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x3da368: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x3da368u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x3da36c: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3DA36Cu;
    {
        const bool branch_taken_0x3da36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3da36c) {
            ctx->pc = 0x3DA370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA36Cu;
            // 0x3da370: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA388u;
            goto label_3da388;
        }
    }
    ctx->pc = 0x3DA374u;
    // 0x3da374: 0x10c00002  beqz        $a2, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DA374u;
    {
        const bool branch_taken_0x3da374 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA374u;
        // 0x3da378: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da374) {
            ctx->pc = 0x3DA380u;
            goto label_3da380;
        }
    }
    ctx->pc = 0x3DA37Cu;
    // 0x3da37c: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x3da37cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
label_3da380:
    // 0x3da380: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA380u;
        // 0x3da384: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA380u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA388u;
label_3da388:
    // 0x3da388: 0x1840002b  blez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x3DA388u;
    {
        const bool branch_taken_0x3da388 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3DA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA388u;
        // 0x3da38c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da388) {
            ctx->pc = 0x3DA438u;
            goto label_3da438;
        }
    }
    ctx->pc = 0x3DA390u;
    // 0x3da390: 0x40502d  daddu       $t2, $v0, $zero
    ctx->pc = 0x3da390u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da394: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x3da394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    // 0x3da398: 0x24e4000c  addiu       $a0, $a3, 0xC
    ctx->pc = 0x3da398u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
    // 0x3da39c: 0x240d0001  addiu       $t5, $zero, 0x1
    ctx->pc = 0x3da39cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3da3a0: 0x240c0002  addiu       $t4, $zero, 0x2
    ctx->pc = 0x3da3a0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3da3a4: 0x240b0003  addiu       $t3, $zero, 0x3
    ctx->pc = 0x3da3a4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_3da3a8:
    // 0x3da3a8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3da3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3da3ac: 0x30470003  andi        $a3, $v0, 0x3
    ctx->pc = 0x3da3acu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)3);
    // 0x3da3b0: 0x10ed000c  beq         $a3, $t5, . + 4 + (0xC << 2)
    ctx->pc = 0x3DA3B0u;
    {
        const bool branch_taken_0x3da3b0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 13));
        ctx->pc = 0x3DA3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA3B0u;
        // 0x3da3b4: 0x24082  srl         $t0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da3b0) {
            ctx->pc = 0x3DA3E4u;
            goto label_3da3e4;
        }
    }
    ctx->pc = 0x3DA3B8u;
    // 0x3da3b8: 0x50e00007  beql        $a3, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x3DA3B8u;
    {
        const bool branch_taken_0x3da3b8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x3da3b8) {
            ctx->pc = 0x3DA3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA3B8u;
            // 0x3da3bc: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA3D8u;
            goto label_3da3d8;
        }
    }
    ctx->pc = 0x3DA3C0u;
    // 0x3da3c0: 0x50ec000d  beql        $a3, $t4, . + 4 + (0xD << 2)
    ctx->pc = 0x3DA3C0u;
    {
        const bool branch_taken_0x3da3c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 12));
        if (branch_taken_0x3da3c0) {
            ctx->pc = 0x3DA3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA3C0u;
            // 0x3da3c4: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA3F8u;
            goto label_3da3f8;
        }
    }
    ctx->pc = 0x3DA3C8u;
    // 0x3da3c8: 0x50eb000e  beql        $a3, $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x3DA3C8u;
    {
        const bool branch_taken_0x3da3c8 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 11));
        if (branch_taken_0x3da3c8) {
            ctx->pc = 0x3DA3CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA3C8u;
            // 0x3da3cc: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA404u;
            goto label_3da404;
        }
    }
    ctx->pc = 0x3DA3D0u;
    // 0x3da3d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3DA3D0u;
    {
        const bool branch_taken_0x3da3d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3da3d0) {
            ctx->pc = 0x3DA410u;
            goto label_3da410;
        }
    }
    ctx->pc = 0x3DA3D8u;
label_3da3d8:
    // 0x3da3d8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3da3d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3da3dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x3DA3DCu;
    {
        const bool branch_taken_0x3da3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA3DCu;
        // 0x3da3e0: 0x481026  xor         $v0, $v0, $t0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da3dc) {
            ctx->pc = 0x3DA40Cu;
            goto label_3da40c;
        }
    }
    ctx->pc = 0x3DA3E4u;
label_3da3e4:
    // 0x3da3e4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x3da3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x3da3e8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3da3e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3da3ec: 0x481026  xor         $v0, $v0, $t0
    ctx->pc = 0x3da3ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 8));
    // 0x3da3f0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x3DA3F0u;
    {
        const bool branch_taken_0x3da3f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA3F0u;
        // 0x3da3f4: 0x2180a  movz        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da3f0) {
            ctx->pc = 0x3DA410u;
            goto label_3da410;
        }
    }
    ctx->pc = 0x3DA3F8u;
label_3da3f8:
    // 0x3da3f8: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3da3f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3da3fc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3DA3FCu;
    {
        const bool branch_taken_0x3da3fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DA400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA3FCu;
        // 0x3da400: 0x102102a  slt         $v0, $t0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da3fc) {
            ctx->pc = 0x3DA40Cu;
            goto label_3da40c;
        }
    }
    ctx->pc = 0x3DA404u;
label_3da404:
    // 0x3da404: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x3da404u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x3da408: 0x48102a  slt         $v0, $v0, $t0
    ctx->pc = 0x3da408u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
label_3da40c:
    // 0x3da40c: 0x2180b  movn        $v1, $zero, $v0
    ctx->pc = 0x3da40cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_3da410:
    // 0x3da410: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3DA410u;
    {
        const bool branch_taken_0x3da410 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3da410) {
            ctx->pc = 0x3DA414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA410u;
            // 0x3da414: 0x25290001  addiu       $t1, $t1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA428u;
            goto label_3da428;
        }
    }
    ctx->pc = 0x3DA418u;
    // 0x3da418: 0x54c0ffd9  bnel        $a2, $zero, . + 4 + (-0x27 << 2)
    ctx->pc = 0x3DA418u;
    {
        const bool branch_taken_0x3da418 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x3da418) {
            ctx->pc = 0x3DA41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DA418u;
            // 0x3da41c: 0xacc90000  sw          $t1, 0x0($a2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 9));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DA380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3da380;
        }
    }
    ctx->pc = 0x3DA420u;
    // 0x3da420: 0x1000ffd7  b           . + 4 + (-0x29 << 2)
    ctx->pc = 0x3DA420u;
    {
        const bool branch_taken_0x3da420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3da420) {
            ctx->pc = 0x3DA380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3da380;
        }
    }
    ctx->pc = 0x3DA428u;
label_3da428:
    // 0x3da428: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x3da428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x3da42c: 0x12a102a  slt         $v0, $t1, $t2
    ctx->pc = 0x3da42cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 10)) ? 1 : 0);
    // 0x3da430: 0x1440ffdd  bnez        $v0, . + 4 + (-0x23 << 2)
    ctx->pc = 0x3DA430u;
    {
        const bool branch_taken_0x3da430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3DA434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA430u;
        // 0x3da434: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3da430) {
            ctx->pc = 0x3DA3A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3da3a8;
        }
    }
    ctx->pc = 0x3DA438u;
label_3da438:
    // 0x3da438: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA438u;
        // 0x3da43c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA440u;
}
