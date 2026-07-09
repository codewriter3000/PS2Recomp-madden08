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

// Function: sub_005981B8
// Address: 0x5981b8 - 0x598268
void sub_005981B8_0x5981b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005981B8_0x5981b8");
#endif

    switch (ctx->pc) {
        case 0x5981e0u: goto label_5981e0;
        case 0x598200u: goto label_598200;
        case 0x598208u: goto label_598208;
        case 0x598224u: goto label_598224;
        case 0x59822cu: goto label_59822c;
        case 0x598240u: goto label_598240;
        default: break;
    }

    ctx->pc = 0x5981b8u;

    // 0x5981b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5981b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5981bc: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x5981bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
    // 0x5981c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5981c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5981c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5981c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5981c8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5981c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5981cc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5981ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5981d0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5981d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5981d4: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5981D4u;
    {
        const bool branch_taken_0x5981d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5981D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5981D4u;
        // 0x5981d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5981d4) {
            ctx->pc = 0x59821Cu;
            goto label_59821c;
        }
    }
    ctx->pc = 0x5981DCu;
    // 0x5981dc: 0x8f839744  lw          $v1, -0x68BC($gp)
    ctx->pc = 0x5981dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
label_5981e0:
    // 0x5981e0: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x5981e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5981e4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5981e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5981e8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x5981e8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5981ec: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5981ECu;
    {
        const bool branch_taken_0x5981ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5981F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5981ECu;
        // 0x5981f0: 0x8f82973c  lw          $v0, -0x68C4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5981ec) {
            ctx->pc = 0x59820Cu;
            goto label_59820c;
        }
    }
    ctx->pc = 0x5981F4u;
    // 0x5981f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5981f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5981f8: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x5981F8u;
    SET_GPR_U32(ctx, 31, 0x598200u);
    ctx->pc = 0x5981FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5981F8u;
    // 0x5981fc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x5981F8u, 0x598200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598200u;
label_598200:
    // 0x598200: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x598200u;
    SET_GPR_U32(ctx, 31, 0x598208u);
    ctx->pc = 0x598204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598200u;
    // 0x598204: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x598200u, 0x598208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598208u;
label_598208:
    // 0x598208: 0x8f82973c  lw          $v0, -0x68C4($gp)
    ctx->pc = 0x598208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940476)));
label_59820c:
    // 0x59820c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x59820cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x598210: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x598210u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x598214: 0x1440fff2  bnez        $v0, . + 4 + (-0xE << 2)
    ctx->pc = 0x598214u;
    {
        const bool branch_taken_0x598214 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x598218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598214u;
        // 0x598218: 0x8f839744  lw          $v1, -0x68BC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598214) {
            ctx->pc = 0x5981E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5981e0;
        }
    }
    ctx->pc = 0x59821Cu;
label_59821c:
    // 0x59821c: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x59821Cu;
    SET_GPR_U32(ctx, 31, 0x598224u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x59821Cu, 0x598224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598224u;
label_598224:
    // 0x598224: 0xc1f34ce  jal         func_7CD338
    ctx->pc = 0x598224u;
    SET_GPR_U32(ctx, 31, 0x59822Cu);
    ctx->pc = 0x598228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x598224u;
    // 0x598228: 0x24040023  addiu       $a0, $zero, 0x23 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 35));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x598224u, 0x59822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59822Cu;
label_59822c:
    // 0x59822c: 0x8f849744  lw          $a0, -0x68BC($gp)
    ctx->pc = 0x59822cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940484)));
    // 0x598230: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x598230u;
    {
        const bool branch_taken_0x598230 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x598234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x598230u;
        // 0x598234: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x598230) {
            ctx->pc = 0x598244u;
            goto label_598244;
        }
    }
    ctx->pc = 0x598238u;
    // 0x598238: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x598238u;
    SET_GPR_U32(ctx, 31, 0x598240u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x598238u, 0x598240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x598240u;
label_598240:
    // 0x598240: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x598240u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_598244:
    // 0x598244: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x598244u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x598248: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x598248u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59824c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59824cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x598250: 0xaf80973c  sw          $zero, -0x68C4($gp)
    ctx->pc = 0x598250u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940476), GPR_U32(ctx, 0));
    // 0x598254: 0xaf809744  sw          $zero, -0x68BC($gp)
    ctx->pc = 0x598254u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940484), GPR_U32(ctx, 0));
    // 0x598258: 0xaf80974c  sw          $zero, -0x68B4($gp)
    ctx->pc = 0x598258u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940492), GPR_U32(ctx, 0));
    // 0x59825c: 0x3e00008  jr          $ra
    ctx->pc = 0x59825Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x598260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59825Cu;
        // 0x598260: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59825Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x598264u;
    // 0x598264: 0x0  nop
    ctx->pc = 0x598264u;
    // NOP
}
