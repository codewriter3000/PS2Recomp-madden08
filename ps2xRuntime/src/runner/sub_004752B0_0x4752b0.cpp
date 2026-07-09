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

// Function: sub_004752B0
// Address: 0x4752b0 - 0x4753b8
void sub_004752B0_0x4752b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004752B0_0x4752b0");
#endif

    switch (ctx->pc) {
        case 0x4752ccu: goto label_4752cc;
        case 0x4752d4u: goto label_4752d4;
        case 0x4752dcu: goto label_4752dc;
        case 0x4752ecu: goto label_4752ec;
        case 0x475300u: goto label_475300;
        case 0x475314u: goto label_475314;
        case 0x475328u: goto label_475328;
        case 0x47533cu: goto label_47533c;
        case 0x475350u: goto label_475350;
        case 0x475364u: goto label_475364;
        case 0x475394u: goto label_475394;
        case 0x4753a8u: goto label_4753a8;
        default: break;
    }

    ctx->pc = 0x4752b0u;

    // 0x4752b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4752b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4752b4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x4752b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x4752b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4752b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4752bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4752bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4752c0: 0x248436b8  addiu       $a0, $a0, 0x36B8
    ctx->pc = 0x4752c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14008));
    // 0x4752c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4752C4u;
    SET_GPR_U32(ctx, 31, 0x4752CCu);
    ctx->pc = 0x4752C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4752C4u;
    // 0x4752c8: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4752C4u, 0x4752CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4752CCu;
label_4752cc:
    // 0x4752cc: 0xc11d382  jal         func_474E08
    ctx->pc = 0x4752CCu;
    SET_GPR_U32(ctx, 31, 0x4752D4u);
    ctx->pc = 0x474E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474E08u, 0x4752CCu, 0x4752D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4752D4u;
label_4752d4:
    // 0x4752d4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4752D4u;
    SET_GPR_U32(ctx, 31, 0x4752DCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4752D4u, 0x4752DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4752DCu;
label_4752dc:
    // 0x4752dc: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4752DCu;
    {
        const bool branch_taken_0x4752dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4752E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4752DCu;
        // 0x4752e0: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4752dc) {
            ctx->pc = 0x475378u;
            goto label_475378;
        }
    }
    ctx->pc = 0x4752E4u;
    // 0x4752e4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4752E4u;
    SET_GPR_U32(ctx, 31, 0x4752ECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4752E4u, 0x4752ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4752ECu;
label_4752ec:
    // 0x4752ec: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x4752ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4752f0: 0x10430021  beq         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x4752F0u;
    {
        const bool branch_taken_0x4752f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4752F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4752F0u;
        // 0x4752f4: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4752f0) {
            ctx->pc = 0x475378u;
            goto label_475378;
        }
    }
    ctx->pc = 0x4752F8u;
    // 0x4752f8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x4752F8u;
    SET_GPR_U32(ctx, 31, 0x475300u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x4752F8u, 0x475300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475300u;
label_475300:
    // 0x475300: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x475300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x475304: 0x1043001c  beq         $v0, $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x475304u;
    {
        const bool branch_taken_0x475304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x475308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475304u;
        // 0x475308: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475304) {
            ctx->pc = 0x475378u;
            goto label_475378;
        }
    }
    ctx->pc = 0x47530Cu;
    // 0x47530c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x47530Cu;
    SET_GPR_U32(ctx, 31, 0x475314u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x47530Cu, 0x475314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475314u;
label_475314:
    // 0x475314: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x475314u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x475318: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x475318u;
    {
        const bool branch_taken_0x475318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x47531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475318u;
        // 0x47531c: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475318) {
            ctx->pc = 0x475378u;
            goto label_475378;
        }
    }
    ctx->pc = 0x475320u;
    // 0x475320: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x475320u;
    SET_GPR_U32(ctx, 31, 0x475328u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x475320u, 0x475328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475328u;
label_475328:
    // 0x475328: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x475328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x47532c: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x47532Cu;
    {
        const bool branch_taken_0x47532c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x475330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47532Cu;
        // 0x475330: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47532c) {
            ctx->pc = 0x475378u;
            goto label_475378;
        }
    }
    ctx->pc = 0x475334u;
    // 0x475334: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x475334u;
    SET_GPR_U32(ctx, 31, 0x47533Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x475334u, 0x47533Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47533Cu;
label_47533c:
    // 0x47533c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x47533cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x475340: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x475340u;
    {
        const bool branch_taken_0x475340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x475344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475340u;
        // 0x475344: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475340) {
            ctx->pc = 0x475378u;
            goto label_475378;
        }
    }
    ctx->pc = 0x475348u;
    // 0x475348: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x475348u;
    SET_GPR_U32(ctx, 31, 0x475350u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x475348u, 0x475350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475350u;
label_475350:
    // 0x475350: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x475350u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x475354: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x475354u;
    {
        const bool branch_taken_0x475354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x475358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475354u;
        // 0x475358: 0x8782c888  lh          $v0, -0x3778($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294953096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475354) {
            ctx->pc = 0x475378u;
            goto label_475378;
        }
    }
    ctx->pc = 0x47535Cu;
    // 0x47535c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x47535Cu;
    SET_GPR_U32(ctx, 31, 0x475364u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x47535Cu, 0x475364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475364u;
label_475364:
    // 0x475364: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x475364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x475368: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x475368u;
    {
        const bool branch_taken_0x475368 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x47536Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475368u;
        // 0x47536c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475368) {
            ctx->pc = 0x4753ACu;
            goto label_4753ac;
        }
    }
    ctx->pc = 0x475370u;
    // 0x475370: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x475370u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x475374: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x475374u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
label_475378:
    // 0x475378: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x475378u;
    {
        const bool branch_taken_0x475378 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47537Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475378u;
        // 0x47537c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475378) {
            ctx->pc = 0x475394u;
            goto label_475394;
        }
    }
    ctx->pc = 0x475380u;
    // 0x475380: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x475380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x475384: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x475384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x475388: 0x24a57390  addiu       $a1, $a1, 0x7390
    ctx->pc = 0x475388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29584));
    // 0x47538c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x47538Cu;
    SET_GPR_U32(ctx, 31, 0x475394u);
    ctx->pc = 0x475390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47538Cu;
    // 0x475390: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x47538Cu, 0x475394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x475394u;
label_475394:
    // 0x475394: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x475394u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x475398: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x475398u;
    {
        const bool branch_taken_0x475398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47539Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x475398u;
        // 0x47539c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x475398) {
            ctx->pc = 0x4753ACu;
            goto label_4753ac;
        }
    }
    ctx->pc = 0x4753A0u;
    // 0x4753a0: 0xc11d206  jal         func_474818
    ctx->pc = 0x4753A0u;
    SET_GPR_U32(ctx, 31, 0x4753A8u);
    ctx->pc = 0x474818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474818u, 0x4753A0u, 0x4753A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4753A8u;
label_4753a8:
    // 0x4753a8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4753a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4753ac:
    // 0x4753ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4753ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4753B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4753ACu;
        // 0x4753b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4753ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4753B4u;
    // 0x4753b4: 0x0  nop
    ctx->pc = 0x4753b4u;
    // NOP
}
