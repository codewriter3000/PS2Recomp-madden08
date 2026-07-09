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

// Function: FUN_00255328
// Address: 0x255328 - 0x2553c8
void FUN_00255328_0x255328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00255328_0x255328");
#endif

    switch (ctx->pc) {
        case 0x255350u: goto label_255350;
        case 0x255368u: goto label_255368;
        case 0x25537cu: goto label_25537c;
        case 0x2553acu: goto label_2553ac;
        case 0x2553bcu: goto label_2553bc;
        default: break;
    }

    ctx->pc = 0x255328u;

    // 0x255328: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x255328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25532c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25532cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255330: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x255330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255334: 0x24a52aa0  addiu       $a1, $a1, 0x2AA0
    ctx->pc = 0x255334u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10912));
    // 0x255338: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x255338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25533c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25533cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255340: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x255340u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x255344: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x255344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x255348: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255348u;
    SET_GPR_U32(ctx, 31, 0x255350u);
    ctx->pc = 0x25534Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255348u;
    // 0x25534c: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255348u, 0x255350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255350u;
label_255350:
    // 0x255350: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255350u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255354: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x255354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x255358: 0x24a542a0  addiu       $a1, $a1, 0x42A0
    ctx->pc = 0x255358u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17056));
    // 0x25535c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x25535cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x255360: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x255360u;
    SET_GPR_U32(ctx, 31, 0x255368u);
    ctx->pc = 0x255364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255360u;
    // 0x255364: 0x24070022  addiu       $a3, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x255360u, 0x255368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x255368u;
label_255368:
    // 0x255368: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x255368u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x25536c: 0x10600014  beqz        $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x25536Cu;
    {
        const bool branch_taken_0x25536c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x255370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25536Cu;
        // 0x255370: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25536c) {
            ctx->pc = 0x2553C0u;
            goto label_2553c0;
        }
    }
    ctx->pc = 0x255374u;
    // 0x255374: 0xc0887ac  jal         func_221EB0
    ctx->pc = 0x255374u;
    SET_GPR_U32(ctx, 31, 0x25537Cu);
    ctx->pc = 0x255378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x255374u;
    // 0x255378: 0x37a40008  ori         $a0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x221EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221EB0u, 0x255374u, 0x25537Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25537Cu;
label_25537c:
    // 0x25537c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x25537cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x255380: 0x2463ff82  addiu       $v1, $v1, -0x7E
    ctx->pc = 0x255380u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967170));
    // 0x255384: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x255384u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x255388: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x255388u;
    {
        const bool branch_taken_0x255388 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25538Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255388u;
        // 0x25538c: 0x2404007e  addiu       $a0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255388) {
            ctx->pc = 0x2553B4u;
            goto label_2553b4;
        }
    }
    ctx->pc = 0x255390u;
    // 0x255390: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x255390u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x255394: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x255394u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x255398: 0x24a542e0  addiu       $a1, $a1, 0x42E0
    ctx->pc = 0x255398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17120));
    // 0x25539c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x25539cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2553a0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2553a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2553a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2553A4u;
    SET_GPR_U32(ctx, 31, 0x2553ACu);
    ctx->pc = 0x2553A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2553A4u;
    // 0x2553a8: 0x24070022  addiu       $a3, $zero, 0x22 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2553A4u, 0x2553ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2553ACu;
label_2553ac:
    // 0x2553ac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2553ACu;
    {
        const bool branch_taken_0x2553ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2553B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2553ACu;
        // 0x2553b0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2553ac) {
            ctx->pc = 0x2553C0u;
            goto label_2553c0;
        }
    }
    ctx->pc = 0x2553B4u;
label_2553b4:
    // 0x2553b4: 0xc088766  jal         func_221D98
    ctx->pc = 0x2553B4u;
    SET_GPR_U32(ctx, 31, 0x2553BCu);
    ctx->pc = 0x2553B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2553B4u;
    // 0x2553b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x221D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x221D98u, 0x2553B4u, 0x2553BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2553BCu;
label_2553bc:
    // 0x2553bc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2553bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2553c0:
    // 0x2553c0: 0x3e00008  jr          $ra
    ctx->pc = 0x2553C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2553C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2553C0u;
        // 0x2553c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2553C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2553C8u;
}
