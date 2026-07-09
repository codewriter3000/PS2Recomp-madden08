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

// Function: FUN_00472698
// Address: 0x472698 - 0x472758
void FUN_00472698_0x472698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00472698_0x472698");
#endif

    switch (ctx->pc) {
        case 0x4726c4u: goto label_4726c4;
        case 0x4726f4u: goto label_4726f4;
        case 0x47271cu: goto label_47271c;
        case 0x472738u: goto label_472738;
        default: break;
    }

    ctx->pc = 0x472698u;

    // 0x472698: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x472698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47269c: 0x938282dc  lbu         $v0, -0x7D24($gp)
    ctx->pc = 0x47269cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935260)));
    // 0x4726a0: 0x1040002a  beqz        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4726A0u;
    {
        const bool branch_taken_0x4726a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4726A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4726A0u;
        // 0x4726a4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4726a0) {
            ctx->pc = 0x47274Cu;
            goto label_47274c;
        }
    }
    ctx->pc = 0x4726A8u;
    // 0x4726a8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4726a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4726ac: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x4726acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x4726b0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4726b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4726b4: 0xafa3000c  sw          $v1, 0xC($sp)
    ctx->pc = 0x4726b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 3));
    // 0x4726b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x4726b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x4726bc: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x4726BCu;
    SET_GPR_U32(ctx, 31, 0x4726C4u);
    ctx->pc = 0x4726C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4726BCu;
    // 0x4726c0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x4726BCu, 0x4726C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4726C4u;
label_4726c4:
    // 0x4726c4: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4726C4u;
    {
        const bool branch_taken_0x4726c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4726C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4726C4u;
        // 0x4726c8: 0x938282d1  lbu         $v0, -0x7D2F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935249)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4726c4) {
            ctx->pc = 0x472738u;
            goto label_472738;
        }
    }
    ctx->pc = 0x4726CCu;
    // 0x4726cc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x4726CCu;
    {
        const bool branch_taken_0x4726cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4726D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4726CCu;
        // 0x4726d0: 0x2402003f  addiu       $v0, $zero, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4726cc) {
            ctx->pc = 0x472738u;
            goto label_472738;
        }
    }
    ctx->pc = 0x4726D4u;
    // 0x4726d4: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x4726d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x4726d8: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4726d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4726dc: 0x24a56960  addiu       $a1, $a1, 0x6960
    ctx->pc = 0x4726dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26976));
    // 0x4726e0: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x4726e0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x4726e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4726e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4726e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4726e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4726ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4726ECu;
    SET_GPR_U32(ctx, 31, 0x4726F4u);
    ctx->pc = 0x4726F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4726ECu;
    // 0x4726f0: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4726ECu, 0x4726F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4726F4u;
label_4726f4:
    // 0x4726f4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x4726f4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4726f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4726f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4726fc: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4726FCu;
    {
        const bool branch_taken_0x4726fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x472700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4726FCu;
        // 0x472700: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4726fc) {
            ctx->pc = 0x47273Cu;
            goto label_47273c;
        }
    }
    ctx->pc = 0x472704u;
    // 0x472704: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472704u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x472708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47270c: 0x24a56998  addiu       $a1, $a1, 0x6998
    ctx->pc = 0x47270cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27032));
    // 0x472710: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x472710u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x472714: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472714u;
    SET_GPR_U32(ctx, 31, 0x47271Cu);
    ctx->pc = 0x472718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472714u;
    // 0x472718: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472714u, 0x47271Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47271Cu;
label_47271c:
    // 0x47271c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47271cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x472720: 0x8fa80004  lw          $t0, 0x4($sp)
    ctx->pc = 0x472720u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x472724: 0x24a569d0  addiu       $a1, $a1, 0x69D0
    ctx->pc = 0x472724u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27088));
    // 0x472728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x472728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47272c: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x47272cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x472730: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472730u;
    SET_GPR_U32(ctx, 31, 0x472738u);
    ctx->pc = 0x472734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472730u;
    // 0x472734: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472730u, 0x472738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472738u;
label_472738:
    // 0x472738: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x472738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_47273c:
    // 0x47273c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x47273cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x472740: 0xaf8282d4  sw          $v0, -0x7D2C($gp)
    ctx->pc = 0x472740u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935252), GPR_U32(ctx, 2));
    // 0x472744: 0xaf8382d8  sw          $v1, -0x7D28($gp)
    ctx->pc = 0x472744u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935256), GPR_U32(ctx, 3));
    // 0x472748: 0xa38082dc  sb          $zero, -0x7D24($gp)
    ctx->pc = 0x472748u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935260), (uint8_t)GPR_U32(ctx, 0));
label_47274c:
    // 0x47274c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47274cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x472750: 0x3e00008  jr          $ra
    ctx->pc = 0x472750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x472754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472750u;
        // 0x472754: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x472750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x472758u;
}
