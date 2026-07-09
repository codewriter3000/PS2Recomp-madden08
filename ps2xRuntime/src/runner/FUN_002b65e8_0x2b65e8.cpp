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

// Function: FUN_002b65e8
// Address: 0x2b65e8 - 0x2b6688
void FUN_002b65e8_0x2b65e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b65e8_0x2b65e8");
#endif

    switch (ctx->pc) {
        case 0x2b6604u: goto label_2b6604;
        case 0x2b661cu: goto label_2b661c;
        case 0x2b6628u: goto label_2b6628;
        case 0x2b6644u: goto label_2b6644;
        case 0x2b665cu: goto label_2b665c;
        default: break;
    }

    ctx->pc = 0x2b65e8u;

    // 0x2b65e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b65e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b65ec: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2b65ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2b65f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2b65f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2b65f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2b65f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2b65f8: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x2b65f8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x2b65fc: 0xc0ad94c  jal         func_2B6530
    ctx->pc = 0x2B65FCu;
    SET_GPR_U32(ctx, 31, 0x2B6604u);
    ctx->pc = 0x2B6600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B65FCu;
    // 0x2b6600: 0x24846388  addiu       $a0, $a0, 0x6388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6530u, 0x2B65FCu, 0x2B6604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6604u;
label_2b6604:
    // 0x2b6604: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x2b6604u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x2b6608: 0x8f8202f8  lw          $v0, 0x2F8($gp)
    ctx->pc = 0x2b6608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 760)));
    // 0x2b660c: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B660Cu;
    {
        const bool branch_taken_0x2b660c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x2B6610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B660Cu;
        // 0x2b6610: 0x9382030c  lbu         $v0, 0x30C($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 780)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b660c) {
            ctx->pc = 0x2B6630u;
            goto label_2b6630;
        }
    }
    ctx->pc = 0x2B6614u;
    // 0x2b6614: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2B6614u;
    SET_GPR_U32(ctx, 31, 0x2B661Cu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2B6614u, 0x2B661Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B661Cu;
label_2b661c:
    // 0x2b661c: 0x8f8502f8  lw          $a1, 0x2F8($gp)
    ctx->pc = 0x2b661cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 760)));
    // 0x2b6620: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x2B6620u;
    SET_GPR_U32(ctx, 31, 0x2B6628u);
    ctx->pc = 0x2B6624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6620u;
    // 0x2b6624: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x2B6620u, 0x2B6628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6628u;
label_2b6628:
    // 0x2b6628: 0xaf9002f8  sw          $s0, 0x2F8($gp)
    ctx->pc = 0x2b6628u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 760), GPR_U32(ctx, 16));
    // 0x2b662c: 0x9382030c  lbu         $v0, 0x30C($gp)
    ctx->pc = 0x2b662cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 780)));
label_2b6630:
    // 0x2b6630: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B6630u;
    {
        const bool branch_taken_0x2b6630 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B6634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6630u;
        // 0x2b6634: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6630) {
            ctx->pc = 0x2B665Cu;
            goto label_2b665c;
        }
    }
    ctx->pc = 0x2B6638u;
    // 0x2b6638: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b6638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b663c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B663Cu;
    SET_GPR_U32(ctx, 31, 0x2B6644u);
    ctx->pc = 0x2B6640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B663Cu;
    // 0x2b6640: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B663Cu, 0x2B6644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6644u;
label_2b6644:
    // 0x2b6644: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B6644u;
    {
        const bool branch_taken_0x2b6644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6644u;
        // 0x2b6648: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6644) {
            ctx->pc = 0x2B6660u;
            goto label_2b6660;
        }
    }
    ctx->pc = 0x2B664Cu;
    // 0x2b664c: 0x3c054943  lui         $a1, 0x4943
    ctx->pc = 0x2b664cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18755 << 16));
    // 0x2b6650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b6650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6654: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B6654u;
    SET_GPR_U32(ctx, 31, 0x2B665Cu);
    ctx->pc = 0x2B6658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6654u;
    // 0x2b6658: 0x34a5574f  ori         $a1, $a1, 0x574F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)22351);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B6654u, 0x2B665Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B665Cu;
label_2b665c:
    // 0x2b665c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b665cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_2b6660:
    // 0x2b6660: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b6660u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b6664: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2b6664u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b6668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b6668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b666c: 0xaf820308  sw          $v0, 0x308($gp)
    ctx->pc = 0x2b666cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 776), GPR_U32(ctx, 2));
    // 0x2b6670: 0xaf8302fc  sw          $v1, 0x2FC($gp)
    ctx->pc = 0x2b6670u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 764), GPR_U32(ctx, 3));
    // 0x2b6674: 0xaf800304  sw          $zero, 0x304($gp)
    ctx->pc = 0x2b6674u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 772), GPR_U32(ctx, 0));
    // 0x2b6678: 0xa380030c  sb          $zero, 0x30C($gp)
    ctx->pc = 0x2b6678u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 780), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b667c: 0xaf800300  sw          $zero, 0x300($gp)
    ctx->pc = 0x2b667cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 768), GPR_U32(ctx, 0));
    // 0x2b6680: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6680u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6680u;
        // 0x2b6684: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6680u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6688u;
}
