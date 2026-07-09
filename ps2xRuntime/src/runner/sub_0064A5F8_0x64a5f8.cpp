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

// Function: sub_0064A5F8
// Address: 0x64a5f8 - 0x64a670
void sub_0064A5F8_0x64a5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0064A5F8_0x64a5f8");
#endif

    switch (ctx->pc) {
        case 0x64a634u: goto label_64a634;
        case 0x64a650u: goto label_64a650;
        default: break;
    }

    ctx->pc = 0x64a5f8u;

    // 0x64a5f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x64a5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x64a5fc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x64a5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x64a600: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x64a600u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a604: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x64a604u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x64a608: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x64a608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x64a60c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x64a60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a610: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x64a610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x64a614: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x64a614u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a618: 0x30f300ff  andi        $s3, $a3, 0xFF
    ctx->pc = 0x64a618u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x64a61c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x64a61cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x64a620: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x64a620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a624: 0x24a566b8  addiu       $a1, $a1, 0x66B8
    ctx->pc = 0x64a624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26296));
    // 0x64a628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64a628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64a62c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64A62Cu;
    SET_GPR_U32(ctx, 31, 0x64A634u);
    ctx->pc = 0x64A630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A62Cu;
    // 0x64a630: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64A62Cu, 0x64A634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A634u;
label_64a634:
    // 0x64a634: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x64A634u;
    {
        const bool branch_taken_0x64a634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x64a634) {
            ctx->pc = 0x64A638u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x64A634u;
            // 0x64a638: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x64A654u;
            goto label_64a654;
        }
    }
    ctx->pc = 0x64A63Cu;
    // 0x64a63c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x64a63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a640: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x64a640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a644: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x64a644u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64a648: 0xc192602  jal         func_649808
    ctx->pc = 0x64A648u;
    SET_GPR_U32(ctx, 31, 0x64A650u);
    ctx->pc = 0x64A64Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64A648u;
    // 0x64a64c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x649808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x649808u, 0x64A648u, 0x64A650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64A650u;
label_64a650:
    // 0x64a650: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x64a650u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_64a654:
    // 0x64a654: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x64a654u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x64a658: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x64a658u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64a65c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x64a65cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64a660: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64a660u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64a664: 0x3e00008  jr          $ra
    ctx->pc = 0x64A664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64A668u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64A664u;
        // 0x64a668: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64A664u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64A66Cu;
    // 0x64a66c: 0x0  nop
    ctx->pc = 0x64a66cu;
    // NOP
}
