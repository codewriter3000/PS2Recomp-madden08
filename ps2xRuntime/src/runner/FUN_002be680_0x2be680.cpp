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

// Function: FUN_002be680
// Address: 0x2be680 - 0x2be780
void FUN_002be680_0x2be680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002be680_0x2be680");
#endif

    switch (ctx->pc) {
        case 0x2be6c8u: goto label_2be6c8;
        case 0x2be6d8u: goto label_2be6d8;
        case 0x2be6ecu: goto label_2be6ec;
        case 0x2be704u: goto label_2be704;
        case 0x2be720u: goto label_2be720;
        case 0x2be744u: goto label_2be744;
        case 0x2be754u: goto label_2be754;
        default: break;
    }

    ctx->pc = 0x2be680u;

    // 0x2be680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2be680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2be684: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x2be684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x2be688: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2be688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2be68c: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x2be68cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2be690: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2be690u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2be694: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x2be694u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be698: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x2be698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x2be69c: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x2BE69Cu;
    {
        const bool branch_taken_0x2be69c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE6A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE69Cu;
        // 0x2be6a0: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be69c) {
            ctx->pc = 0x2BE764u;
            goto label_2be764;
        }
    }
    ctx->pc = 0x2BE6A4u;
    // 0x2be6a4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2be6a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2be6a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2be6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2be6ac: 0x244251f0  addiu       $v0, $v0, 0x51F0
    ctx->pc = 0x2be6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20976));
    // 0x2be6b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2be6b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2be6b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2be6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2be6b8: 0x800008  jr          $a0
    ctx->pc = 0x2BE6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BE6C0u: goto label_2be6c0;
            case 0x2BE6D0u: goto label_2be6d0;
            case 0x2BE6E0u: goto label_2be6e0;
            case 0x2BE6F4u: goto label_2be6f4;
            case 0x2BE70Cu: goto label_2be70c;
            case 0x2BE728u: goto label_2be728;
            case 0x2BE74Cu: goto label_2be74c;
            case 0x2BE75Cu: goto label_2be75c;
            case 0x2BE764u: goto label_2be764;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE6B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BE6C0u;
label_2be6c0:
    // 0x2be6c0: 0xc0af89e  jal         func_2BE278
    ctx->pc = 0x2BE6C0u;
    SET_GPR_U32(ctx, 31, 0x2BE6C8u);
    ctx->pc = 0x2BE278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE278u, 0x2BE6C0u, 0x2BE6C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE6C8u;
label_2be6c8:
    // 0x2be6c8: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x2BE6C8u;
    {
        const bool branch_taken_0x2be6c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE6C8u;
        // 0x2be6cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be6c8) {
            ctx->pc = 0x2BE770u;
            goto label_2be770;
        }
    }
    ctx->pc = 0x2BE6D0u;
label_2be6d0:
    // 0x2be6d0: 0xc0af8a6  jal         func_2BE298
    ctx->pc = 0x2BE6D0u;
    SET_GPR_U32(ctx, 31, 0x2BE6D8u);
    ctx->pc = 0x2BE298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE298u, 0x2BE6D0u, 0x2BE6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE6D8u;
label_2be6d8:
    // 0x2be6d8: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x2BE6D8u;
    {
        const bool branch_taken_0x2be6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE6D8u;
        // 0x2be6dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be6d8) {
            ctx->pc = 0x2BE770u;
            goto label_2be770;
        }
    }
    ctx->pc = 0x2BE6E0u;
label_2be6e0:
    // 0x2be6e0: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x2be6e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2be6e4: 0xc0af930  jal         func_2BE4C0
    ctx->pc = 0x2BE6E4u;
    SET_GPR_U32(ctx, 31, 0x2BE6ECu);
    ctx->pc = 0x2BE6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE6E4u;
    // 0x2be6e8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE4C0u, 0x2BE6E4u, 0x2BE6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE6ECu;
label_2be6ec:
    // 0x2be6ec: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2BE6ECu;
    {
        const bool branch_taken_0x2be6ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE6ECu;
        // 0x2be6f0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be6ec) {
            ctx->pc = 0x2BE76Cu;
            goto label_2be76c;
        }
    }
    ctx->pc = 0x2BE6F4u;
label_2be6f4:
    // 0x2be6f4: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2be6f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2be6f8: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2be6f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2be6fc: 0xc0af93c  jal         func_2BE4F0
    ctx->pc = 0x2BE6FCu;
    SET_GPR_U32(ctx, 31, 0x2BE704u);
    ctx->pc = 0x2BE700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE6FCu;
    // 0x2be700: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE4F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE4F0u, 0x2BE6FCu, 0x2BE704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE704u;
label_2be704:
    // 0x2be704: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x2BE704u;
    {
        const bool branch_taken_0x2be704 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE704u;
        // 0x2be708: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be704) {
            ctx->pc = 0x2BE770u;
            goto label_2be770;
        }
    }
    ctx->pc = 0x2BE70Cu;
label_2be70c:
    // 0x2be70c: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x2be70cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2be710: 0x81040000  lb          $a0, 0x0($t0)
    ctx->pc = 0x2be710u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2be714: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2be714u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2be718: 0xc0af8b0  jal         func_2BE2C0
    ctx->pc = 0x2BE718u;
    SET_GPR_U32(ctx, 31, 0x2BE720u);
    ctx->pc = 0x2BE71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE718u;
    // 0x2be71c: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE2C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE2C0u, 0x2BE718u, 0x2BE720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE720u;
label_2be720:
    // 0x2be720: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2BE720u;
    {
        const bool branch_taken_0x2be720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE720u;
        // 0x2be724: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be720) {
            ctx->pc = 0x2BE770u;
            goto label_2be770;
        }
    }
    ctx->pc = 0x2BE728u;
label_2be728:
    // 0x2be728: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x2be728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x2be72c: 0x81050004  lb          $a1, 0x4($t0)
    ctx->pc = 0x2be72cu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x2be730: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2be730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2be734: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x2be734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2be738: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x2be738u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x2be73c: 0xc0af946  jal         func_2BE518
    ctx->pc = 0x2BE73Cu;
    SET_GPR_U32(ctx, 31, 0x2BE744u);
    ctx->pc = 0x2BE740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE73Cu;
    // 0x2be740: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2BE518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BE518u, 0x2BE73Cu, 0x2BE744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE744u;
label_2be744:
    // 0x2be744: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BE744u;
    {
        const bool branch_taken_0x2be744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE744u;
        // 0x2be748: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be744) {
            ctx->pc = 0x2BE770u;
            goto label_2be770;
        }
    }
    ctx->pc = 0x2BE74Cu;
label_2be74c:
    // 0x2be74c: 0xc1b6364  jal         func_6D8D90
    ctx->pc = 0x2BE74Cu;
    SET_GPR_U32(ctx, 31, 0x2BE754u);
    ctx->pc = 0x6D8D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8D90u, 0x2BE74Cu, 0x2BE754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE754u;
label_2be754:
    // 0x2be754: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BE754u;
    {
        const bool branch_taken_0x2be754 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE754u;
        // 0x2be758: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be754) {
            ctx->pc = 0x2BE76Cu;
            goto label_2be76c;
        }
    }
    ctx->pc = 0x2BE75Cu;
label_2be75c:
    // 0x2be75c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BE75Cu;
    {
        const bool branch_taken_0x2be75c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE75Cu;
        // 0x2be760: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be75c) {
            ctx->pc = 0x2BE76Cu;
            goto label_2be76c;
        }
    }
    ctx->pc = 0x2BE764u;
label_2be764:
    // 0x2be764: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2BE764u;
    {
        const bool branch_taken_0x2be764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE764u;
        // 0x2be768: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be764) {
            ctx->pc = 0x2BE770u;
            goto label_2be770;
        }
    }
    ctx->pc = 0x2BE76Cu;
label_2be76c:
    // 0x2be76c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2be76cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2be770:
    // 0x2be770: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2be770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2be774: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2be774u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2be778: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE778u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE778u;
        // 0x2be77c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE778u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE780u;
}
