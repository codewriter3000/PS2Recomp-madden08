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

// Function: sub_002AD5B8
// Address: 0x2ad5b8 - 0x2ad668
void sub_002AD5B8_0x2ad5b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AD5B8_0x2ad5b8");
#endif

    switch (ctx->pc) {
        case 0x2ad610u: goto label_2ad610;
        case 0x2ad628u: goto label_2ad628;
        case 0x2ad640u: goto label_2ad640;
        case 0x2ad658u: goto label_2ad658;
        default: break;
    }

    ctx->pc = 0x2ad5b8u;

    // 0x2ad5b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ad5b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ad5bc: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x2ad5bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad5c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2ad5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ad5c4: 0x10820014  beq         $a0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2AD5C4u;
    {
        const bool branch_taken_0x2ad5c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD5C4u;
        // 0x2ad5c8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad5c4) {
            ctx->pc = 0x2AD618u;
            goto label_2ad618;
        }
    }
    ctx->pc = 0x2AD5CCu;
    // 0x2ad5cc: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x2ad5ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2ad5d0: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AD5D0u;
    {
        const bool branch_taken_0x2ad5d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad5d0) {
            ctx->pc = 0x2AD5D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AD5D0u;
            // 0x2ad5d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AD5E8u;
            goto label_2ad5e8;
        }
    }
    ctx->pc = 0x2AD5D8u;
    // 0x2ad5d8: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AD5D8u;
    {
        const bool branch_taken_0x2ad5d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD5D8u;
        // 0x2ad5dc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad5d8) {
            ctx->pc = 0x2AD600u;
            goto label_2ad600;
        }
    }
    ctx->pc = 0x2AD5E0u;
    // 0x2ad5e0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2AD5E0u;
    {
        const bool branch_taken_0x2ad5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad5e0) {
            ctx->pc = 0x2AD65Cu;
            goto label_2ad65c;
        }
    }
    ctx->pc = 0x2AD5E8u;
label_2ad5e8:
    // 0x2ad5e8: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2AD5E8u;
    {
        const bool branch_taken_0x2ad5e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD5E8u;
        // 0x2ad5ec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad5e8) {
            ctx->pc = 0x2AD630u;
            goto label_2ad630;
        }
    }
    ctx->pc = 0x2AD5F0u;
    // 0x2ad5f0: 0x10820015  beq         $a0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x2AD5F0u;
    {
        const bool branch_taken_0x2ad5f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AD5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD5F0u;
        // 0x2ad5f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad5f0) {
            ctx->pc = 0x2AD648u;
            goto label_2ad648;
        }
    }
    ctx->pc = 0x2AD5F8u;
    // 0x2ad5f8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2AD5F8u;
    {
        const bool branch_taken_0x2ad5f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ad5f8) {
            ctx->pc = 0x2AD65Cu;
            goto label_2ad65c;
        }
    }
    ctx->pc = 0x2AD600u;
label_2ad600:
    // 0x2ad600: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2ad600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad604: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad608: 0xc0ab4b4  jal         func_2AD2D0
    ctx->pc = 0x2AD608u;
    SET_GPR_U32(ctx, 31, 0x2AD610u);
    ctx->pc = 0x2AD60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD608u;
    // 0x2ad60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD2D0u, 0x2AD608u, 0x2AD610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD610u;
label_2ad610:
    // 0x2ad610: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2AD610u;
    {
        const bool branch_taken_0x2ad610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD610u;
        // 0x2ad614: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad610) {
            ctx->pc = 0x2AD65Cu;
            goto label_2ad65c;
        }
    }
    ctx->pc = 0x2AD618u;
label_2ad618:
    // 0x2ad618: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2ad618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad61c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad620: 0xc0ab4b4  jal         func_2AD2D0
    ctx->pc = 0x2AD620u;
    SET_GPR_U32(ctx, 31, 0x2AD628u);
    ctx->pc = 0x2AD624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD620u;
    // 0x2ad624: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD2D0u, 0x2AD620u, 0x2AD628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD628u;
label_2ad628:
    // 0x2ad628: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2AD628u;
    {
        const bool branch_taken_0x2ad628 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD628u;
        // 0x2ad62c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad628) {
            ctx->pc = 0x2AD65Cu;
            goto label_2ad65c;
        }
    }
    ctx->pc = 0x2AD630u;
label_2ad630:
    // 0x2ad630: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2ad630u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad634: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad638: 0xc0ab4b4  jal         func_2AD2D0
    ctx->pc = 0x2AD638u;
    SET_GPR_U32(ctx, 31, 0x2AD640u);
    ctx->pc = 0x2AD63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD638u;
    // 0x2ad63c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD2D0u, 0x2AD638u, 0x2AD640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD640u;
label_2ad640:
    // 0x2ad640: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2AD640u;
    {
        const bool branch_taken_0x2ad640 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AD644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD640u;
        // 0x2ad644: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad640) {
            ctx->pc = 0x2AD65Cu;
            goto label_2ad65c;
        }
    }
    ctx->pc = 0x2AD648u;
label_2ad648:
    // 0x2ad648: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2ad648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad64c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ad64cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad650: 0xc0ab4b4  jal         func_2AD2D0
    ctx->pc = 0x2AD650u;
    SET_GPR_U32(ctx, 31, 0x2AD658u);
    ctx->pc = 0x2AD654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD650u;
    // 0x2ad654: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AD2D0u, 0x2AD650u, 0x2AD658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD658u;
label_2ad658:
    // 0x2ad658: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ad658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ad65c:
    // 0x2ad65c: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD65Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD65Cu;
        // 0x2ad660: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD65Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD664u;
    // 0x2ad664: 0x0  nop
    ctx->pc = 0x2ad664u;
    // NOP
}
