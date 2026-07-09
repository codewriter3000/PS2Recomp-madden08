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

// Function: FUN_004e50a0
// Address: 0x4e50a0 - 0x4e5140
void FUN_004e50a0_0x4e50a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e50a0_0x4e50a0");
#endif

    switch (ctx->pc) {
        case 0x4e50c0u: goto label_4e50c0;
        case 0x4e50ccu: goto label_4e50cc;
        case 0x4e50dcu: goto label_4e50dc;
        case 0x4e50f0u: goto label_4e50f0;
        case 0x4e5110u: goto label_4e5110;
        case 0x4e5120u: goto label_4e5120;
        default: break;
    }

    ctx->pc = 0x4e50a0u;

    // 0x4e50a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4e50a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4e50a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4e50a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4e50a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4e50a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4e50ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4e50acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4e50b0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e50b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e50b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e50b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e50b8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E50B8u;
    SET_GPR_U32(ctx, 31, 0x4E50C0u);
    ctx->pc = 0x4E50BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E50B8u;
    // 0x4e50bc: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E50B8u, 0x4E50C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50C0u;
label_4e50c0:
    // 0x4e50c0: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x4e50c0u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4e50c4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E50C4u;
    SET_GPR_U32(ctx, 31, 0x4E50CCu);
    ctx->pc = 0x4E50C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E50C4u;
    // 0x4e50c8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E50C4u, 0x4E50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50CCu;
label_4e50cc:
    // 0x4e50cc: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4E50CCu;
    {
        const bool branch_taken_0x4e50cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e50cc) {
            ctx->pc = 0x4E5118u;
            goto label_4e5118;
        }
    }
    ctx->pc = 0x4E50D4u;
    // 0x4e50d4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E50D4u;
    SET_GPR_U32(ctx, 31, 0x4E50DCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E50D4u, 0x4E50DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50DCu;
label_4e50dc:
    // 0x4e50dc: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4e50dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4e50e0: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x4E50E0u;
    {
        const bool branch_taken_0x4e50e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x4e50e0) {
            ctx->pc = 0x4E5118u;
            goto label_4e5118;
        }
    }
    ctx->pc = 0x4E50E8u;
    // 0x4e50e8: 0xc15709a  jal         func_55C268
    ctx->pc = 0x4E50E8u;
    SET_GPR_U32(ctx, 31, 0x4E50F0u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x4E50E8u, 0x4E50F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E50F0u;
label_4e50f0:
    // 0x4e50f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e50f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e50f4: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4E50F4u;
    {
        const bool branch_taken_0x4e50f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E50F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E50F4u;
        // 0x4e50f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e50f4) {
            ctx->pc = 0x4E5128u;
            goto label_4e5128;
        }
    }
    ctx->pc = 0x4E50FCu;
    // 0x4e50fc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4e50fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e5100: 0x12420009  beq         $s2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4E5100u;
    {
        const bool branch_taken_0x4e5100 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E5104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5100u;
        // 0x4e5104: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5100) {
            ctx->pc = 0x4E5128u;
            goto label_4e5128;
        }
    }
    ctx->pc = 0x4E5108u;
    // 0x4e5108: 0xc151454  jal         func_545150
    ctx->pc = 0x4E5108u;
    SET_GPR_U32(ctx, 31, 0x4E5110u);
    ctx->pc = 0x4E510Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5108u;
    // 0x4e510c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x4E5108u, 0x4E5110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5110u;
label_4e5110:
    // 0x4e5110: 0x10510005  beq         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E5110u;
    {
        const bool branch_taken_0x4e5110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x4E5114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5110u;
        // 0x4e5114: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5110) {
            ctx->pc = 0x4E5128u;
            goto label_4e5128;
        }
    }
    ctx->pc = 0x4E5118u;
label_4e5118:
    // 0x4e5118: 0xc151eea  jal         func_547BA8
    ctx->pc = 0x4E5118u;
    SET_GPR_U32(ctx, 31, 0x4E5120u);
    ctx->pc = 0x4E511Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E5118u;
    // 0x4e511c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547BA8u, 0x4E5118u, 0x4E5120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E5120u;
label_4e5120:
    // 0x4e5120: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E5120u;
    {
        const bool branch_taken_0x4e5120 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E5124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5120u;
        // 0x4e5124: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e5120) {
            ctx->pc = 0x4E512Cu;
            goto label_4e512c;
        }
    }
    ctx->pc = 0x4E5128u;
label_4e5128:
    // 0x4e5128: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4e5128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4e512c:
    // 0x4e512c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4e512cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e5130: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4e5130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e5134: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e5134u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e5138: 0x3e00008  jr          $ra
    ctx->pc = 0x4E5138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E513Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E5138u;
        // 0x4e513c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E5138u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E5140u;
}
