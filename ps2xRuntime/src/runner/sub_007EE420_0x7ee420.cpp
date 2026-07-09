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

// Function: sub_007EE420
// Address: 0x7ee420 - 0x7ee4b0
void sub_007EE420_0x7ee420(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007EE420_0x7ee420");
#endif

    switch (ctx->pc) {
        case 0x7ee430u: goto label_7ee430;
        case 0x7ee438u: goto label_7ee438;
        case 0x7ee440u: goto label_7ee440;
        case 0x7ee448u: goto label_7ee448;
        case 0x7ee450u: goto label_7ee450;
        case 0x7ee490u: goto label_7ee490;
        case 0x7ee4a0u: goto label_7ee4a0;
        default: break;
    }

    ctx->pc = 0x7ee420u;

label_7ee420:
    // 0x7ee420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ee424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ee428: 0xc1fd296  jal         func_7F4A58
    ctx->pc = 0x7EE428u;
    SET_GPR_U32(ctx, 31, 0x7EE430u);
    ctx->pc = 0x7F4A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4A58u, 0x7EE428u, 0x7EE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE430u;
label_7ee430:
    // 0x7ee430: 0xc1f1048  jal         func_7C4120
    ctx->pc = 0x7EE430u;
    SET_GPR_U32(ctx, 31, 0x7EE438u);
    ctx->pc = 0x7EE434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE430u;
    // 0x7ee434: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4120u, 0x7EE430u, 0x7EE438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE438u;
label_7ee438:
    // 0x7ee438: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x7EE438u;
    SET_GPR_U32(ctx, 31, 0x7EE440u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x7EE438u, 0x7EE440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE440u;
label_7ee440:
    // 0x7ee440: 0xc1fb8b6  jal         func_7EE2D8
    ctx->pc = 0x7EE440u;
    SET_GPR_U32(ctx, 31, 0x7EE448u);
    ctx->pc = 0x7EE2D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE2D8u, 0x7EE440u, 0x7EE448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE448u;
label_7ee448:
    // 0x7ee448: 0xc1fb84a  jal         func_7EE128
    ctx->pc = 0x7EE448u;
    SET_GPR_U32(ctx, 31, 0x7EE450u);
    ctx->pc = 0x7EE44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE448u;
    // 0x7ee44c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE128u, 0x7EE448u, 0x7EE450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE450u;
label_7ee450:
    // 0x7ee450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ee454: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE454u;
        // 0x7ee458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE45Cu;
    // 0x7ee45c: 0x0  nop
    ctx->pc = 0x7ee45cu;
    // NOP
    // 0x7ee460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ee460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ee464: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ee464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ee468: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EE468u;
    {
        const bool branch_taken_0x7ee468 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EE46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE468u;
        // 0x7ee46c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee468) {
            ctx->pc = 0x7EE488u;
            goto label_7ee488;
        }
    }
    ctx->pc = 0x7EE470u;
    // 0x7ee470: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7EE470u;
    {
        const bool branch_taken_0x7ee470 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE470u;
        // 0x7ee474: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee470) {
            ctx->pc = 0x7EE4A0u;
            goto label_7ee4a0;
        }
    }
    ctx->pc = 0x7EE478u;
    // 0x7ee478: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7EE478u;
    {
        const bool branch_taken_0x7ee478 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x7EE47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE478u;
        // 0x7ee47c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee478) {
            ctx->pc = 0x7EE498u;
            goto label_7ee498;
        }
    }
    ctx->pc = 0x7EE480u;
    // 0x7ee480: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7EE480u;
    {
        const bool branch_taken_0x7ee480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7ee480) {
            ctx->pc = 0x7EE4A4u;
            goto label_7ee4a4;
        }
    }
    ctx->pc = 0x7EE488u;
label_7ee488:
    // 0x7ee488: 0xc1fb8ca  jal         func_7EE328
    ctx->pc = 0x7EE488u;
    SET_GPR_U32(ctx, 31, 0x7EE490u);
    ctx->pc = 0x7EE48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE488u;
    // 0x7ee48c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE328u, 0x7EE488u, 0x7EE490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EE490u;
label_7ee490:
    // 0x7ee490: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7EE490u;
    {
        const bool branch_taken_0x7ee490 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EE494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE490u;
        // 0x7ee494: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ee490) {
            ctx->pc = 0x7EE4A4u;
            goto label_7ee4a4;
        }
    }
    ctx->pc = 0x7EE498u;
label_7ee498:
    // 0x7ee498: 0xc1fb908  jal         func_7EE420
    ctx->pc = 0x7EE498u;
    SET_GPR_U32(ctx, 31, 0x7EE4A0u);
    ctx->pc = 0x7EE49Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EE498u;
    // 0x7ee49c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE420u;
    goto label_7ee420;
    ctx->pc = 0x7EE4A0u;
label_7ee4a0:
    // 0x7ee4a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ee4a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ee4a4:
    // 0x7ee4a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7EE4A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EE4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EE4A4u;
        // 0x7ee4a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EE4A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EE4ACu;
    // 0x7ee4ac: 0x0  nop
    ctx->pc = 0x7ee4acu;
    // NOP
}
