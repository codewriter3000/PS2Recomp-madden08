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

// Function: FUN_00691518
// Address: 0x691518 - 0x6915c8
void FUN_00691518_0x691518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00691518_0x691518");
#endif

    switch (ctx->pc) {
        case 0x691578u: goto label_691578;
        case 0x6915a4u: goto label_6915a4;
        default: break;
    }

    ctx->pc = 0x691518u;

    // 0x691518: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x691518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69151c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69151cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x691520: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x691520u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x691524: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x691524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x691528: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x691528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69152c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69152cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x691530: 0x2c830006  sltiu       $v1, $a0, 0x6
    ctx->pc = 0x691530u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x691534: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x691534u;
    {
        const bool branch_taken_0x691534 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x691538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691534u;
        // 0x691538: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691534) {
            ctx->pc = 0x6915ACu;
            goto label_6915ac;
        }
    }
    ctx->pc = 0x69153Cu;
    // 0x69153c: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69153cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x691540: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x691540u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x691544: 0x2442da50  addiu       $v0, $v0, -0x25B0
    ctx->pc = 0x691544u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957648));
    // 0x691548: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691548u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69154c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69154cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691550: 0x800008  jr          $a0
    ctx->pc = 0x691550u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x691558u: goto label_691558;
            case 0x691580u: goto label_691580;
            case 0x6915A4u: goto label_6915a4;
            case 0x6915B4u: goto label_6915b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x691550u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x691558u;
label_691558:
    // 0x691558: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x691558u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x69155c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x69155cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x691560: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x691560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x691564: 0x8c680004  lw          $t0, 0x4($v1)
    ctx->pc = 0x691564u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x691568: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x691568u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69156c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x69156cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x691570: 0xc103b8c  jal         func_40EE30
    ctx->pc = 0x691570u;
    SET_GPR_U32(ctx, 31, 0x691578u);
    ctx->pc = 0x691574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x691570u;
    // 0x691574: 0x8c670008  lw          $a3, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EE30u, 0x691570u, 0x691578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x691578u;
label_691578:
    // 0x691578: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x691578u;
    {
        const bool branch_taken_0x691578 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x691578u;
        // 0x69157c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x691578) {
            ctx->pc = 0x6915B8u;
            goto label_6915b8;
        }
    }
    ctx->pc = 0x691580u;
label_691580:
    // 0x691580: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x691580u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x691584: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x691584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x691588: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x691588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x69158c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x69158cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x691590: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x691590u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x691594: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x691594u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x691598: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x691598u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x69159c: 0xc103bb2  jal         func_40EEC8
    ctx->pc = 0x69159Cu;
    SET_GPR_U32(ctx, 31, 0x6915A4u);
    ctx->pc = 0x6915A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69159Cu;
    // 0x6915a0: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40EEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40EEC8u, 0x69159Cu, 0x6915A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6915A4u;
label_6915a4:
    // 0x6915a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6915A4u;
    {
        const bool branch_taken_0x6915a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6915A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6915A4u;
        // 0x6915a8: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6915a4) {
            ctx->pc = 0x6915B4u;
            goto label_6915b4;
        }
    }
    ctx->pc = 0x6915ACu;
label_6915ac:
    // 0x6915ac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6915ACu;
    {
        const bool branch_taken_0x6915ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6915B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6915ACu;
        // 0x6915b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6915ac) {
            ctx->pc = 0x6915B8u;
            goto label_6915b8;
        }
    }
    ctx->pc = 0x6915B4u;
label_6915b4:
    // 0x6915b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6915b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6915b8:
    // 0x6915b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6915b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6915bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6915bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6915c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6915C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6915C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6915C0u;
        // 0x6915c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6915C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6915C8u;
}
