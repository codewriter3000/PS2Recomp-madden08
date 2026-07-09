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

// Function: sub_003D31E0
// Address: 0x3d31e0 - 0x3d32b0
void sub_003D31E0_0x3d31e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D31E0_0x3d31e0");
#endif

    switch (ctx->pc) {
        case 0x3d3244u: goto label_3d3244;
        case 0x3d3278u: goto label_3d3278;
        default: break;
    }

    ctx->pc = 0x3d31e0u;

    // 0x3d31e0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3d31e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d31e4: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x3d31e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x3d31e8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x3d31e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x3d31ec: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x3d31ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d31f0: 0x15030019  bne         $t0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x3D31F0u;
    {
        const bool branch_taken_0x3d31f0 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D31F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D31F0u;
        // 0x3d31f4: 0x2449fb80  addiu       $t1, $v0, -0x480 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d31f0) {
            ctx->pc = 0x3D3258u;
            goto label_3d3258;
        }
    }
    ctx->pc = 0x3D31F8u;
    // 0x3d31f8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x3d31f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3d31fc: 0x54c20017  bnel        $a2, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x3D31FCu;
    {
        const bool branch_taken_0x3d31fc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        if (branch_taken_0x3d31fc) {
            ctx->pc = 0x3D3200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D31FCu;
            // 0x3d3200: 0xace60008  sw          $a2, 0x8($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D325Cu;
            goto label_3d325c;
        }
    }
    ctx->pc = 0x3D3204u;
    // 0x3d3204: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3d3204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3d3208: 0x4600013  bltz        $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x3D3208u;
    {
        const bool branch_taken_0x3d3208 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x3D320Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3208u;
        // 0x3d320c: 0x28620081  slti        $v0, $v1, 0x81 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)129) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3208) {
            ctx->pc = 0x3D3258u;
            goto label_3d3258;
        }
    }
    ctx->pc = 0x3D3210u;
    // 0x3d3210: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3D3210u;
    {
        const bool branch_taken_0x3d3210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D3214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3210u;
        // 0x3d3214: 0x31900  sll         $v1, $v1, 4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3210) {
            ctx->pc = 0x3D3258u;
            goto label_3d3258;
        }
    }
    ctx->pc = 0x3D3218u;
    // 0x3d3218: 0x8d244d48  lw          $a0, 0x4D48($t1)
    ctx->pc = 0x3d3218u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 19784)));
    // 0x3d321c: 0x8ce5000c  lw          $a1, 0xC($a3)
    ctx->pc = 0x3d321cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x3d3220: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3d3220u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3d3224: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3d3224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x3d3228: 0x5445000c  bnel        $v0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x3D3228u;
    {
        const bool branch_taken_0x3d3228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3d3228) {
            ctx->pc = 0x3D322Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3228u;
            // 0x3d322c: 0xace60008  sw          $a2, 0x8($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D325Cu;
            goto label_3d325c;
        }
    }
    ctx->pc = 0x3D3230u;
    // 0x3d3230: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3d3230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x3d3234: 0x54480009  bnel        $v0, $t0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3D3234u;
    {
        const bool branch_taken_0x3d3234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        if (branch_taken_0x3d3234) {
            ctx->pc = 0x3D3238u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3234u;
            // 0x3d3238: 0xace60008  sw          $a2, 0x8($a3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D325Cu;
            goto label_3d325c;
        }
    }
    ctx->pc = 0x3D323Cu;
    // 0x3d323c: 0x3e00008  jr          $ra
    ctx->pc = 0x3D323Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D323Cu;
        // 0x3d3240: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D323Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3244u;
label_3d3244:
    // 0x3d3244: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3d3244u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d3248: 0xace40000  sw          $a0, 0x0($a3)
    ctx->pc = 0x3d3248u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 4));
    // 0x3d324c: 0x8cc3000c  lw          $v1, 0xC($a2)
    ctx->pc = 0x3d324cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x3d3250: 0x3e00008  jr          $ra
    ctx->pc = 0x3D3250u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D3254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3250u;
        // 0x3d3254: 0xace3000c  sw          $v1, 0xC($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D3250u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D3258u;
label_3d3258:
    // 0x3d3258: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x3d3258u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
label_3d325c:
    // 0x3d325c: 0xace80004  sw          $t0, 0x4($a3)
    ctx->pc = 0x3d325cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 8));
    // 0x3d3260: 0x8d224d4c  lw          $v0, 0x4D4C($t1)
    ctx->pc = 0x3d3260u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 19788)));
    // 0x3d3264: 0x8d264d48  lw          $a2, 0x4D48($t1)
    ctx->pc = 0x3d3264u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 19784)));
    // 0x3d3268: 0x10c2000c  beq         $a2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x3D3268u;
    {
        const bool branch_taken_0x3d3268 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3D326Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D3268u;
        // 0x3d326c: 0x100282d  daddu       $a1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d3268) {
            ctx->pc = 0x3D329Cu;
            goto label_3d329c;
        }
    }
    ctx->pc = 0x3D3270u;
    // 0x3d3270: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d3270u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d3274: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3d3274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3d3278:
    // 0x3d3278: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D3278u;
    {
        const bool branch_taken_0x3d3278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3d3278) {
            ctx->pc = 0x3D327Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3278u;
            // 0x3d327c: 0x24c60010  addiu       $a2, $a2, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3294u;
            goto label_3d3294;
        }
    }
    ctx->pc = 0x3D3280u;
    // 0x3d3280: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x3d3280u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x3d3284: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x3d3284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x3d3288: 0x5062ffee  beql        $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x3D3288u;
    {
        const bool branch_taken_0x3d3288 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x3d3288) {
            ctx->pc = 0x3D328Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3288u;
            // 0x3d328c: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3244u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3244;
        }
    }
    ctx->pc = 0x3D3290u;
    // 0x3d3290: 0x24c60010  addiu       $a2, $a2, 0x10
    ctx->pc = 0x3d3290u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
label_3d3294:
    // 0x3d3294: 0x54c4fff8  bnel        $a2, $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x3D3294u;
    {
        const bool branch_taken_0x3d3294 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x3d3294) {
            ctx->pc = 0x3D3298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D3294u;
            // 0x3d3298: 0x8cc20004  lw          $v0, 0x4($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D3278u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d3278;
        }
    }
    ctx->pc = 0x3D329Cu;
label_3d329c:
    // 0x3d329c: 0xace0000c  sw          $zero, 0xC($a3)
    ctx->pc = 0x3d329cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 0));
    // 0x3d32a0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x3d32a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d32a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3D32A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D32A4u;
        // 0x3d32a8: 0xace00000  sw          $zero, 0x0($a3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D32A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D32ACu;
    // 0x3d32ac: 0x0  nop
    ctx->pc = 0x3d32acu;
    // NOP
}
