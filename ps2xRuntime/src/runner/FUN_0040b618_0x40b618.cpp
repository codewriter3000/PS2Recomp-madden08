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

// Function: FUN_0040b618
// Address: 0x40b618 - 0x40b6c0
void FUN_0040b618_0x40b618(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040b618_0x40b618");
#endif

    switch (ctx->pc) {
        case 0x40b630u: goto label_40b630;
        case 0x40b648u: goto label_40b648;
        case 0x40b68cu: goto label_40b68c;
        case 0x40b6a8u: goto label_40b6a8;
        default: break;
    }

    ctx->pc = 0x40b618u;

    // 0x40b618: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x40b618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x40b61c: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x40b61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x40b620: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x40b620u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x40b624: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x40b624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x40b628: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x40B628u;
    SET_GPR_U32(ctx, 31, 0x40B630u);
    ctx->pc = 0x40B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B628u;
    // 0x40b62c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x40B628u, 0x40B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B630u;
label_40b630:
    // 0x40b630: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x40b630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x40b634: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x40b634u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40b638: 0x18800019  blez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x40B638u;
    {
        const bool branch_taken_0x40b638 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x40B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B638u;
        // 0x40b63c: 0x8e300004  lw          $s0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b638) {
            ctx->pc = 0x40B6A0u;
            goto label_40b6a0;
        }
    }
    ctx->pc = 0x40B640u;
    // 0x40b640: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x40b640u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40b644: 0x0  nop
    ctx->pc = 0x40b644u;
    // NOP
label_40b648:
    // 0x40b648: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x40b648u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x40b64c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x40b64cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x40b650: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x40B650u;
    {
        const bool branch_taken_0x40b650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x40b650) {
            ctx->pc = 0x40B654u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x40B650u;
            // 0x40b654: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x40B694u;
            goto label_40b694;
        }
    }
    ctx->pc = 0x40B658u;
    // 0x40b658: 0x31400  sll         $v0, $v1, 16
    ctx->pc = 0x40b658u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x40b65c: 0x34420005  ori         $v0, $v0, 0x5
    ctx->pc = 0x40b65cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5);
    // 0x40b660: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x40b660u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x40b664: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x40b664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x40b668: 0x24430001  addiu       $v1, $v0, 0x1
    ctx->pc = 0x40b668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x40b66c: 0x14650004  bne         $v1, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x40B66Cu;
    {
        const bool branch_taken_0x40b66c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x40B670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B66Cu;
        // 0x40b670: 0xae230000  sw          $v1, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b66c) {
            ctx->pc = 0x40B680u;
            goto label_40b680;
        }
    }
    ctx->pc = 0x40B674u;
    // 0x40b674: 0x24420002  addiu       $v0, $v0, 0x2
    ctx->pc = 0x40b674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
    // 0x40b678: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x40b678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40b67c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x40b67cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_40b680:
    // 0x40b680: 0xae100014  sw          $s0, 0x14($s0)
    ctx->pc = 0x40b680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 16));
    // 0x40b684: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x40B684u;
    SET_GPR_U32(ctx, 31, 0x40B68Cu);
    ctx->pc = 0x40B688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40B684u;
    // 0x40b688: 0xae030018  sw          $v1, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x40B684u, 0x40B68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B68Cu;
label_40b68c:
    // 0x40b68c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x40B68Cu;
    {
        const bool branch_taken_0x40b68c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x40B690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B68Cu;
        // 0x40b690: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b68c) {
            ctx->pc = 0x40B6ACu;
            goto label_40b6ac;
        }
    }
    ctx->pc = 0x40B694u;
label_40b694:
    // 0x40b694: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x40b694u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x40b698: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x40B698u;
    {
        const bool branch_taken_0x40b698 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40B69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B698u;
        // 0x40b69c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40b698) {
            ctx->pc = 0x40B648u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40b648;
        }
    }
    ctx->pc = 0x40B6A0u;
label_40b6a0:
    // 0x40b6a0: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x40B6A0u;
    SET_GPR_U32(ctx, 31, 0x40B6A8u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x40B6A0u, 0x40B6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40B6A8u;
label_40b6a8:
    // 0x40b6a8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x40b6a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_40b6ac:
    // 0x40b6ac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x40b6acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40b6b0: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x40b6b0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40b6b4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x40b6b4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40b6b8: 0x3e00008  jr          $ra
    ctx->pc = 0x40B6B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40B6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40B6B8u;
        // 0x40b6bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40B6B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40B6C0u;
}
