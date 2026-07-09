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

// Function: FUN_007c8138
// Address: 0x7c8138 - 0x7c81e8
void FUN_007c8138_0x7c8138(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8138_0x7c8138");
#endif

    switch (ctx->pc) {
        case 0x7c8168u: goto label_7c8168;
        default: break;
    }

    ctx->pc = 0x7c8138u;

    // 0x7c8138: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7C8138u;
    {
        const bool branch_taken_0x7c8138 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C813Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8138u;
        // 0x7c813c: 0x3c060200  lui         $a2, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8138) {
            ctx->pc = 0x7C81E0u;
            goto label_7c81e0;
        }
    }
    ctx->pc = 0x7C8140u;
    // 0x7c8140: 0x3c0a0100  lui         $t2, 0x100
    ctx->pc = 0x7c8140u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)256 << 16));
    // 0x7c8144: 0x3c090100  lui         $t1, 0x100
    ctx->pc = 0x7c8144u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)256 << 16));
    // 0x7c8148: 0x3c080200  lui         $t0, 0x200
    ctx->pc = 0x7c8148u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)512 << 16));
    // 0x7c814c: 0x3c070300  lui         $a3, 0x300
    ctx->pc = 0x7c814cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)768 << 16));
    // 0x7c8150: 0x34c60001  ori         $a2, $a2, 0x1
    ctx->pc = 0x7c8150u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)1);
    // 0x7c8154: 0x354a0001  ori         $t2, $t2, 0x1
    ctx->pc = 0x7c8154u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)1);
    // 0x7c8158: 0x35290003  ori         $t1, $t1, 0x3
    ctx->pc = 0x7c8158u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)3);
    // 0x7c815c: 0x35080005  ori         $t0, $t0, 0x5
    ctx->pc = 0x7c815cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)5);
    // 0x7c8160: 0x34e70003  ori         $a3, $a3, 0x3
    ctx->pc = 0x7c8160u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3);
    // 0x7c8164: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7c8164u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_7c8168:
    // 0x7c8168: 0x10660015  beq         $v1, $a2, . + 4 + (0x15 << 2)
    ctx->pc = 0x7C8168u;
    {
        const bool branch_taken_0x7c8168 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x7C816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8168u;
        // 0x7c816c: 0xc3102b  sltu        $v0, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8168) {
            ctx->pc = 0x7C81C0u;
            goto label_7c81c0;
        }
    }
    ctx->pc = 0x7C8170u;
    // 0x7c8170: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C8170u;
    {
        const bool branch_taken_0x7c8170 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c8170) {
            ctx->pc = 0x7C8190u;
            goto label_7c8190;
        }
    }
    ctx->pc = 0x7C8178u;
    // 0x7c8178: 0x506a000c  beql        $v1, $t2, . + 4 + (0xC << 2)
    ctx->pc = 0x7C8178u;
    {
        const bool branch_taken_0x7c8178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x7c8178) {
            ctx->pc = 0x7C817Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8178u;
            // 0x7c817c: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C81ACu;
            goto label_7c81ac;
        }
    }
    ctx->pc = 0x7C8180u;
    // 0x7c8180: 0x5069000c  beql        $v1, $t1, . + 4 + (0xC << 2)
    ctx->pc = 0x7C8180u;
    {
        const bool branch_taken_0x7c8180 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x7c8180) {
            ctx->pc = 0x7C8184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8180u;
            // 0x7c8184: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C81B4u;
            goto label_7c81b4;
        }
    }
    ctx->pc = 0x7C8188u;
    // 0x7c8188: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7C8188u;
    {
        const bool branch_taken_0x7c8188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C818Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8188u;
        // 0x7c818c: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8188) {
            ctx->pc = 0x7C81D8u;
            goto label_7c81d8;
        }
    }
    ctx->pc = 0x7C8190u;
label_7c8190:
    // 0x7c8190: 0x5068000e  beql        $v1, $t0, . + 4 + (0xE << 2)
    ctx->pc = 0x7C8190u;
    {
        const bool branch_taken_0x7c8190 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        if (branch_taken_0x7c8190) {
            ctx->pc = 0x7C8194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8190u;
            // 0x7c8194: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C81CCu;
            goto label_7c81cc;
        }
    }
    ctx->pc = 0x7C8198u;
    // 0x7c8198: 0x5467000f  bnel        $v1, $a3, . + 4 + (0xF << 2)
    ctx->pc = 0x7C8198u;
    {
        const bool branch_taken_0x7c8198 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x7c8198) {
            ctx->pc = 0x7C819Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C8198u;
            // 0x7c819c: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C81D8u;
            goto label_7c81d8;
        }
    }
    ctx->pc = 0x7C81A0u;
    // 0x7c81a0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7c81a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c81a4: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7C81A4u;
    {
        const bool branch_taken_0x7c81a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C81A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C81A4u;
        // 0x7c81a8: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c81a4) {
            ctx->pc = 0x7C81D4u;
            goto label_7c81d4;
        }
    }
    ctx->pc = 0x7C81ACu;
label_7c81ac:
    // 0x7c81ac: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7C81ACu;
    {
        const bool branch_taken_0x7c81ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C81B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C81ACu;
        // 0x7c81b0: 0xaca20004  sw          $v0, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c81ac) {
            ctx->pc = 0x7C81D4u;
            goto label_7c81d4;
        }
    }
    ctx->pc = 0x7C81B4u;
label_7c81b4:
    // 0x7c81b4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7c81b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c81b8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C81B8u;
    {
        const bool branch_taken_0x7c81b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C81BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C81B8u;
        // 0x7c81bc: 0xa0a20008  sb          $v0, 0x8($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 8), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c81b8) {
            ctx->pc = 0x7C81D4u;
            goto label_7c81d4;
        }
    }
    ctx->pc = 0x7C81C0u;
label_7c81c0:
    // 0x7c81c0: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7c81c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7c81c4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C81C4u;
    {
        const bool branch_taken_0x7c81c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C81C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C81C4u;
        // 0x7c81c8: 0xaca2000c  sw          $v0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c81c4) {
            ctx->pc = 0x7C81D4u;
            goto label_7c81d4;
        }
    }
    ctx->pc = 0x7C81CCu;
label_7c81cc:
    // 0x7c81cc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7c81ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7c81d0: 0xa0a20009  sb          $v0, 0x9($a1)
    ctx->pc = 0x7c81d0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 9), (uint8_t)GPR_U32(ctx, 2));
label_7c81d4:
    // 0x7c81d4: 0x8c840008  lw          $a0, 0x8($a0)
    ctx->pc = 0x7c81d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7c81d8:
    // 0x7c81d8: 0x5480ffe3  bnel        $a0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7C81D8u;
    {
        const bool branch_taken_0x7c81d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c81d8) {
            ctx->pc = 0x7C81DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C81D8u;
            // 0x7c81dc: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C8168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8168;
        }
    }
    ctx->pc = 0x7C81E0u;
label_7c81e0:
    // 0x7c81e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C81E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C81E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C81E8u;
}
