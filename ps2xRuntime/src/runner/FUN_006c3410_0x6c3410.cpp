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

// Function: FUN_006c3410
// Address: 0x6c3410 - 0x6c34c8
void FUN_006c3410_0x6c3410(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c3410_0x6c3410");
#endif

    switch (ctx->pc) {
        case 0x6c3474u: goto label_6c3474;
        case 0x6c349cu: goto label_6c349c;
        default: break;
    }

    ctx->pc = 0x6c3410u;

    // 0x6c3410: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6c3410u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6c3414: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x6c3414u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3418: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6c3418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6c341c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x6c341cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6c3420: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6C3420u;
    {
        const bool branch_taken_0x6c3420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C3424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3420u;
        // 0x6c3424: 0x30c300ff  andi        $v1, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3420) {
            ctx->pc = 0x6C3438u;
            goto label_6c3438;
        }
    }
    ctx->pc = 0x6C3428u;
    // 0x6c3428: 0x3c065243  lui         $a2, 0x5243
    ctx->pc = 0x6c3428u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21059 << 16));
    // 0x6c342c: 0x3c084743  lui         $t0, 0x4743
    ctx->pc = 0x6c342cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18243 << 16));
    // 0x6c3430: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C3430u;
    {
        const bool branch_taken_0x6c3430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3430u;
        // 0x6c3434: 0x3c0a4243  lui         $t2, 0x4243 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16963 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3430) {
            ctx->pc = 0x6C3444u;
            goto label_6c3444;
        }
    }
    ctx->pc = 0x6C3438u;
label_6c3438:
    // 0x6c3438: 0x3c065232  lui         $a2, 0x5232
    ctx->pc = 0x6c3438u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21042 << 16));
    // 0x6c343c: 0x3c084732  lui         $t0, 0x4732
    ctx->pc = 0x6c343cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)18226 << 16));
    // 0x6c3440: 0x3c0a4232  lui         $t2, 0x4232
    ctx->pc = 0x6c3440u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)16946 << 16));
label_6c3444:
    // 0x6c3444: 0x34c64254  ori         $a2, $a2, 0x4254
    ctx->pc = 0x6c3444u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16980);
    // 0x6c3448: 0x35084254  ori         $t0, $t0, 0x4254
    ctx->pc = 0x6c3448u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)16980);
    // 0x6c344c: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6C344Cu;
    {
        const bool branch_taken_0x6c344c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C344Cu;
        // 0x6c3450: 0x354a4254  ori         $t2, $t2, 0x4254 (Delay Slot)
        SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)16980);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c344c) {
            ctx->pc = 0x6C347Cu;
            goto label_6c347c;
        }
    }
    ctx->pc = 0x6C3454u;
    // 0x6c3454: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c3454u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c3458: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c3458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c345c: 0x24a561e0  addiu       $a1, $a1, 0x61E0
    ctx->pc = 0x6c345cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25056));
    // 0x6c3460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c3460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c3464: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6c3464u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c3468: 0x27a90011  addiu       $t1, $sp, 0x11
    ctx->pc = 0x6c3468u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6c346c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C346Cu;
    SET_GPR_U32(ctx, 31, 0x6C3474u);
    ctx->pc = 0x6C3470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C346Cu;
    // 0x6c3470: 0x27ab0012  addiu       $t3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C346Cu, 0x6C3474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C3474u;
label_6c3474:
    // 0x6c3474: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6C3474u;
    {
        const bool branch_taken_0x6c3474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C3478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C3474u;
        // 0x6c3478: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c3474) {
            ctx->pc = 0x6C34A0u;
            goto label_6c34a0;
        }
    }
    ctx->pc = 0x6C347Cu;
label_6c347c:
    // 0x6c347c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c347cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c3480: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6c3480u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x6c3484: 0x24a56228  addiu       $a1, $a1, 0x6228
    ctx->pc = 0x6c3484u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25128));
    // 0x6c3488: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c3488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c348c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x6c348cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6c3490: 0x27a90011  addiu       $t1, $sp, 0x11
    ctx->pc = 0x6c3490u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6c3494: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C3494u;
    SET_GPR_U32(ctx, 31, 0x6C349Cu);
    ctx->pc = 0x6C3498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C3494u;
    // 0x6c3498: 0x27ab0012  addiu       $t3, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C3494u, 0x6C349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C349Cu;
label_6c349c:
    // 0x6c349c: 0x93a20010  lbu         $v0, 0x10($sp)
    ctx->pc = 0x6c349cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
label_6c34a0:
    // 0x6c34a0: 0x93a30011  lbu         $v1, 0x11($sp)
    ctx->pc = 0x6c34a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x6c34a4: 0x93a40012  lbu         $a0, 0x12($sp)
    ctx->pc = 0x6c34a4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6c34a8: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6c34a8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6c34ac: 0x31c00  sll         $v1, $v1, 16
    ctx->pc = 0x6c34acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x6c34b0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6c34b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c34b4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x6c34b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x6c34b8: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x6c34b8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x6c34bc: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x6c34bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x6c34c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6C34C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C34C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C34C0u;
        // 0x6c34c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C34C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C34C8u;
}
