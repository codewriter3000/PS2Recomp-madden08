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

// Function: FUN_003ec1a0
// Address: 0x3ec1a0 - 0x3ec288
void FUN_003ec1a0_0x3ec1a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ec1a0_0x3ec1a0");
#endif

    switch (ctx->pc) {
        case 0x3ec238u: goto label_3ec238;
        default: break;
    }

    ctx->pc = 0x3ec1a0u;

    // 0x3ec1a0: 0x24024652  addiu       $v0, $zero, 0x4652
    ctx->pc = 0x3ec1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18002));
    // 0x3ec1a4: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3EC1A4u;
    {
        const bool branch_taken_0x3ec1a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1A4u;
        // 0x3ec1a8: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1a4) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1ACu;
    // 0x3ec1ac: 0x24024445  addiu       $v0, $zero, 0x4445
    ctx->pc = 0x3ec1acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17477));
    // 0x3ec1b0: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x3EC1B0u;
    {
        const bool branch_taken_0x3ec1b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1B0u;
        // 0x3ec1b4: 0x24024e4c  addiu       $v0, $zero, 0x4E4C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20044));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1b0) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1B8u;
    // 0x3ec1b8: 0x10820013  beq         $a0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x3EC1B8u;
    {
        const bool branch_taken_0x3ec1b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1B8u;
        // 0x3ec1bc: 0x24024752  addiu       $v0, $zero, 0x4752 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18258));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1b8) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1C0u;
    // 0x3ec1c0: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EC1C0u;
    {
        const bool branch_taken_0x3ec1c0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1C0u;
        // 0x3ec1c4: 0x24024649  addiu       $v0, $zero, 0x4649 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17993));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1c0) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1C8u;
    // 0x3ec1c8: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3EC1C8u;
    {
        const bool branch_taken_0x3ec1c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1C8u;
        // 0x3ec1cc: 0x24024945  addiu       $v0, $zero, 0x4945 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18757));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1c8) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1D0u;
    // 0x3ec1d0: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3EC1D0u;
    {
        const bool branch_taken_0x3ec1d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1D0u;
        // 0x3ec1d4: 0x24024954  addiu       $v0, $zero, 0x4954 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18772));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1d0) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1D8u;
    // 0x3ec1d8: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3EC1D8u;
    {
        const bool branch_taken_0x3ec1d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1D8u;
        // 0x3ec1dc: 0x24025054  addiu       $v0, $zero, 0x5054 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20564));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1d8) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1E0u;
    // 0x3ec1e0: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3EC1E0u;
    {
        const bool branch_taken_0x3ec1e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1E0u;
        // 0x3ec1e4: 0x24024553  addiu       $v0, $zero, 0x4553 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17747));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1e0) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1E8u;
    // 0x3ec1e8: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3EC1E8u;
    {
        const bool branch_taken_0x3ec1e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1E8u;
        // 0x3ec1ec: 0x24024154  addiu       $v0, $zero, 0x4154 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16724));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1e8) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1F0u;
    // 0x3ec1f0: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EC1F0u;
    {
        const bool branch_taken_0x3ec1f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1F0u;
        // 0x3ec1f4: 0x24024c55  addiu       $v0, $zero, 0x4C55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19541));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1f0) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC1F8u;
    // 0x3ec1f8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EC1F8u;
    {
        const bool branch_taken_0x3ec1f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC1F8u;
        // 0x3ec1fc: 0x24024245  addiu       $v0, $zero, 0x4245 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16965));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec1f8) {
            ctx->pc = 0x3EC208u;
            goto label_3ec208;
        }
    }
    ctx->pc = 0x3EC200u;
    // 0x3ec200: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EC200u;
    {
        const bool branch_taken_0x3ec200 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EC204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC200u;
        // 0x3ec204: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec200) {
            ctx->pc = 0x3EC210u;
            goto label_3ec210;
        }
    }
    ctx->pc = 0x3EC208u;
label_3ec208:
    // 0x3ec208: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC208u;
        // 0x3ec20c: 0x240220ac  addiu       $v0, $zero, 0x20AC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8364));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC210u;
label_3ec210:
    // 0x3ec210: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3ec210u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec214: 0x8c434e40  lw          $v1, 0x4E40($v0)
    ctx->pc = 0x3ec214u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20032)));
    // 0x3ec218: 0x1064000c  beq         $v1, $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x3EC218u;
    {
        const bool branch_taken_0x3ec218 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x3EC21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC218u;
        // 0x3ec21c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec218) {
            ctx->pc = 0x3EC24Cu;
            goto label_3ec24c;
        }
    }
    ctx->pc = 0x3EC220u;
    // 0x3ec220: 0x24025a5a  addiu       $v0, $zero, 0x5A5A
    ctx->pc = 0x3ec220u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23130));
    // 0x3ec224: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x3EC224u;
    {
        const bool branch_taken_0x3ec224 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC224u;
        // 0x3ec228: 0x24065a5a  addiu       $a2, $zero, 0x5A5A (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 23130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec224) {
            ctx->pc = 0x3EC26Cu;
            goto label_3ec26c;
        }
    }
    ctx->pc = 0x3EC22Cu;
    // 0x3ec22c: 0x25034e40  addiu       $v1, $t0, 0x4E40
    ctx->pc = 0x3ec22cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 20032));
    // 0x3ec230: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x3ec230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x3ec234: 0x0  nop
    ctx->pc = 0x3ec234u;
    // NOP
label_3ec238:
    // 0x3ec238: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3ec238u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3ec23c: 0x10440003  beq         $v0, $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EC23Cu;
    {
        const bool branch_taken_0x3ec23c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x3EC240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC23Cu;
        // 0x3ec240: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec23c) {
            ctx->pc = 0x3EC24Cu;
            goto label_3ec24c;
        }
    }
    ctx->pc = 0x3EC244u;
    // 0x3ec244: 0x1446fffc  bne         $v0, $a2, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3EC244u;
    {
        const bool branch_taken_0x3ec244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x3EC248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC244u;
        // 0x3ec248: 0x24630008  addiu       $v1, $v1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec244) {
            ctx->pc = 0x3EC238u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ec238;
        }
    }
    ctx->pc = 0x3EC24Cu;
label_3ec24c:
    // 0x3ec24c: 0x718c0  sll         $v1, $a3, 3
    ctx->pc = 0x3ec24cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x3ec250: 0x25024e40  addiu       $v0, $t0, 0x4E40
    ctx->pc = 0x3ec250u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), 20032));
    // 0x3ec254: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3ec254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3ec258: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x3ec258u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec25c: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x3ec25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3ec260: 0x24035a5a  addiu       $v1, $zero, 0x5A5A
    ctx->pc = 0x3ec260u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23130));
    // 0x3ec264: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EC264u;
    {
        const bool branch_taken_0x3ec264 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x3EC268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC264u;
        // 0x3ec268: 0x25034e40  addiu       $v1, $t0, 0x4E40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 20032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec264) {
            ctx->pc = 0x3EC27Cu;
            goto label_3ec27c;
        }
    }
    ctx->pc = 0x3EC26Cu;
label_3ec26c:
    // 0x3ec26c: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x3ec26cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x3ec270: 0x730c0  sll         $a2, $a3, 3
    ctx->pc = 0x3ec270u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x3ec274: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x3ec274u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x3ec278: 0x25034e40  addiu       $v1, $t0, 0x4E40
    ctx->pc = 0x3ec278u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), 20032));
label_3ec27c:
    // 0x3ec27c: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x3ec27cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x3ec280: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC280u;
        // 0x3ec284: 0x94620004  lhu         $v0, 0x4($v1) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC288u;
}
