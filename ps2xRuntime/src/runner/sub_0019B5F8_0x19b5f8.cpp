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

// Function: sub_0019B5F8
// Address: 0x19b5f8 - 0x19b688
void sub_0019B5F8_0x19b5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0019B5F8_0x19b5f8");
#endif

    switch (ctx->pc) {
        case 0x19b630u: goto label_19b630;
        case 0x19b640u: goto label_19b640;
        case 0x19b664u: goto label_19b664;
        default: break;
    }

    ctx->pc = 0x19b5f8u;

    // 0x19b5f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x19b5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x19b5fc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x19b5fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x19b600: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x19b600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x19b604: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x19b604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b608: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x19b608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x19b60c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x19b60cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b610: 0x30d200ff  andi        $s2, $a2, 0xFF
    ctx->pc = 0x19b610u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x19b614: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b614u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b618: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x19b618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b61c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19b61cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19b620: 0x24a57960  addiu       $a1, $a1, 0x7960
    ctx->pc = 0x19b620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31072));
    // 0x19b624: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x19b624u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x19b628: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B628u;
    SET_GPR_U32(ctx, 31, 0x19B630u);
    ctx->pc = 0x19B62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B628u;
    // 0x19b62c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B628u, 0x19B630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B630u;
label_19b630:
    // 0x19b630: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x19b630u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b634: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19b634u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b638: 0xc066d06  jal         func_19B418
    ctx->pc = 0x19B638u;
    SET_GPR_U32(ctx, 31, 0x19B640u);
    ctx->pc = 0x19B63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B638u;
    // 0x19b63c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B418u, 0x19B638u, 0x19B640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B640u;
label_19b640:
    // 0x19b640: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19b640u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b644: 0x54600009  bnel        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x19B644u;
    {
        const bool branch_taken_0x19b644 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b644) {
            ctx->pc = 0x19B648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B644u;
            // 0x19b648: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B66Cu;
            goto label_19b66c;
        }
    }
    ctx->pc = 0x19B64Cu;
    // 0x19b64c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x19b64cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x19b650: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B650u;
    {
        const bool branch_taken_0x19b650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B650u;
        // 0x19b654: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b650) {
            ctx->pc = 0x19B668u;
            goto label_19b668;
        }
    }
    ctx->pc = 0x19B658u;
    // 0x19b658: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x19b658u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b65c: 0xc19aac6  jal         func_66AB18
    ctx->pc = 0x19B65Cu;
    SET_GPR_U32(ctx, 31, 0x19B664u);
    ctx->pc = 0x19B660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B65Cu;
    // 0x19b660: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AB18u, 0x19B65Cu, 0x19B664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B664u;
label_19b664:
    // 0x19b664: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19b664u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19b668:
    // 0x19b668: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x19b668u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_19b66c:
    // 0x19b66c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19b66cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b670: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x19b670u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b674: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x19b674u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19b678: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19b678u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b67c: 0x3e00008  jr          $ra
    ctx->pc = 0x19B67Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B67Cu;
        // 0x19b680: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B67Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B684u;
    // 0x19b684: 0x0  nop
    ctx->pc = 0x19b684u;
    // NOP
}
