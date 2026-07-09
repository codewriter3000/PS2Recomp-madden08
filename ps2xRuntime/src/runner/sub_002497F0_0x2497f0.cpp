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

// Function: sub_002497F0
// Address: 0x2497f0 - 0x249860
void sub_002497F0_0x2497f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002497F0_0x2497f0");
#endif

    switch (ctx->pc) {
        case 0x249840u: goto label_249840;
        default: break;
    }

    ctx->pc = 0x2497f0u;

    // 0x2497f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2497f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2497f4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x2497f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2497f8: 0x10800011  beqz        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2497F8u;
    {
        const bool branch_taken_0x2497f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2497FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2497F8u;
        // 0x2497fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2497f8) {
            ctx->pc = 0x249840u;
            goto label_249840;
        }
    }
    ctx->pc = 0x249800u;
    // 0x249800: 0x9782e4ac  lhu         $v0, -0x1B54($gp)
    ctx->pc = 0x249800u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294960300)));
    // 0x249804: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x249804u;
    {
        const bool branch_taken_0x249804 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x249808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249804u;
        // 0x249808: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249804) {
            ctx->pc = 0x249824u;
            goto label_249824;
        }
    }
    ctx->pc = 0x24980Cu;
    // 0x24980c: 0x8f82e4a8  lw          $v0, -0x1B58($gp)
    ctx->pc = 0x24980cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960296)));
    // 0x249810: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x249810u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249814: 0x50430008  beql        $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x249814u;
    {
        const bool branch_taken_0x249814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x249814) {
            ctx->pc = 0x249818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x249814u;
            // 0x249818: 0xaf80e4a8  sw          $zero, -0x1B58($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294960296), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x249838u;
            goto label_249838;
        }
    }
    ctx->pc = 0x24981Cu;
    // 0x24981c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x24981Cu;
    {
        const bool branch_taken_0x24981c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24981Cu;
        // 0x249820: 0xaf83e4a8  sw          $v1, -0x1B58($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960296), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24981c) {
            ctx->pc = 0x249838u;
            goto label_249838;
        }
    }
    ctx->pc = 0x249824u;
label_249824:
    // 0x249824: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x249824u;
    {
        const bool branch_taken_0x249824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x249828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249824u;
        // 0x249828: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x249824) {
            ctx->pc = 0x249834u;
            goto label_249834;
        }
    }
    ctx->pc = 0x24982Cu;
    // 0x24982c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24982Cu;
    {
        const bool branch_taken_0x24982c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x249830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24982Cu;
        // 0x249830: 0xaf80e4a8  sw          $zero, -0x1B58($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960296), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24982c) {
            ctx->pc = 0x249838u;
            goto label_249838;
        }
    }
    ctx->pc = 0x249834u;
label_249834:
    // 0x249834: 0xaf82e4a8  sw          $v0, -0x1B58($gp)
    ctx->pc = 0x249834u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960296), GPR_U32(ctx, 2));
label_249838:
    // 0x249838: 0xc092970  jal         func_24A5C0
    ctx->pc = 0x249838u;
    SET_GPR_U32(ctx, 31, 0x249840u);
    ctx->pc = 0x24983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x249838u;
    // 0x24983c: 0xa784e4ac  sh          $a0, -0x1B54($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294960300), (uint16_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24A5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24A5C0u, 0x249838u, 0x249840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x249840u;
label_249840:
    // 0x249840: 0x8f84e4a8  lw          $a0, -0x1B58($gp)
    ctx->pc = 0x249840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960296)));
    // 0x249844: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x249844u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x249848: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x249848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24984c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24984cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x249850: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x249850u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x249854: 0x3e00008  jr          $ra
    ctx->pc = 0x249854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x249858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x249854u;
        // 0x249858: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x249854u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24985Cu;
    // 0x24985c: 0x0  nop
    ctx->pc = 0x24985cu;
    // NOP
}
