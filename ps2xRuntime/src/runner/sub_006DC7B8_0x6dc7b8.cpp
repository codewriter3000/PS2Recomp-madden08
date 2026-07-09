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

// Function: sub_006DC7B8
// Address: 0x6dc7b8 - 0x6dc840
void sub_006DC7B8_0x6dc7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC7B8_0x6dc7b8");
#endif

    switch (ctx->pc) {
        case 0x6dc7ccu: goto label_6dc7cc;
        case 0x6dc824u: goto label_6dc824;
        default: break;
    }

    ctx->pc = 0x6dc7b8u;

    // 0x6dc7b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dc7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dc7bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dc7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dc7c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dc7c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dc7c4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DC7C4u;
    SET_GPR_U32(ctx, 31, 0x6DC7CCu);
    ctx->pc = 0x6DC7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC7C4u;
    // 0x6dc7c8: 0x241000ff  addiu       $s0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DC7C4u, 0x6DC7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC7CCu;
label_6dc7cc:
    // 0x6dc7cc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dc7ccu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc7d0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6dc7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6dc7d4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6dc7d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6dc7d8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DC7D8u;
    {
        const bool branch_taken_0x6dc7d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC7D8u;
        // 0x6dc7dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc7d8) {
            ctx->pc = 0x6DC80Cu;
            goto label_6dc80c;
        }
    }
    ctx->pc = 0x6DC7E0u;
    // 0x6dc7e0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6dc7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6dc7e4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC7E4u;
    {
        const bool branch_taken_0x6dc7e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC7E4u;
        // 0x6dc7e8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc7e4) {
            ctx->pc = 0x6DC80Cu;
            goto label_6dc80c;
        }
    }
    ctx->pc = 0x6DC7ECu;
    // 0x6dc7ec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC7ECu;
    {
        const bool branch_taken_0x6dc7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC7ECu;
        // 0x6dc7f0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc7ec) {
            ctx->pc = 0x6DC80Cu;
            goto label_6dc80c;
        }
    }
    ctx->pc = 0x6DC7F4u;
    // 0x6dc7f4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DC7F4u;
    {
        const bool branch_taken_0x6dc7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC7F4u;
        // 0x6dc7f8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc7f4) {
            ctx->pc = 0x6DC80Cu;
            goto label_6dc80c;
        }
    }
    ctx->pc = 0x6DC7FCu;
    // 0x6dc7fc: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DC7FCu;
    {
        const bool branch_taken_0x6dc7fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC7FCu;
        // 0x6dc800: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc7fc) {
            ctx->pc = 0x6DC80Cu;
            goto label_6dc80c;
        }
    }
    ctx->pc = 0x6DC804u;
    // 0x6dc804: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DC804u;
    {
        const bool branch_taken_0x6dc804 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC804u;
        // 0x6dc808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc804) {
            ctx->pc = 0x6DC814u;
            goto label_6dc814;
        }
    }
    ctx->pc = 0x6DC80Cu;
label_6dc80c:
    // 0x6dc80c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6dc80cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dc810: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dc810u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6dc814:
    // 0x6dc814: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DC814u;
    {
        const bool branch_taken_0x6dc814 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DC818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC814u;
        // 0x6dc818: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc814) {
            ctx->pc = 0x6DC82Cu;
            goto label_6dc82c;
        }
    }
    ctx->pc = 0x6DC81Cu;
    // 0x6dc81c: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x6DC81Cu;
    SET_GPR_U32(ctx, 31, 0x6DC824u);
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x6DC81Cu, 0x6DC824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC824u;
label_6dc824:
    // 0x6dc824: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6dc824u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc828: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6dc828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6dc82c:
    // 0x6dc82c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc82cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc830: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dc830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc834: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC834u;
        // 0x6dc838: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC83Cu;
    // 0x6dc83c: 0x0  nop
    ctx->pc = 0x6dc83cu;
    // NOP
}
