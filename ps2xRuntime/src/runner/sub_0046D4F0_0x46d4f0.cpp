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

// Function: sub_0046D4F0
// Address: 0x46d4f0 - 0x46d558
void sub_0046D4F0_0x46d4f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046D4F0_0x46d4f0");
#endif

    switch (ctx->pc) {
        case 0x46d4f0u: goto label_46d4f0;
        case 0x46d4f4u: goto label_46d4f4;
        case 0x46d4f8u: goto label_46d4f8;
        case 0x46d4fcu: goto label_46d4fc;
        case 0x46d500u: goto label_46d500;
        case 0x46d504u: goto label_46d504;
        case 0x46d508u: goto label_46d508;
        case 0x46d50cu: goto label_46d50c;
        case 0x46d510u: goto label_46d510;
        case 0x46d514u: goto label_46d514;
        case 0x46d518u: goto label_46d518;
        case 0x46d51cu: goto label_46d51c;
        case 0x46d520u: goto label_46d520;
        case 0x46d524u: goto label_46d524;
        case 0x46d528u: goto label_46d528;
        case 0x46d52cu: goto label_46d52c;
        case 0x46d530u: goto label_46d530;
        case 0x46d534u: goto label_46d534;
        case 0x46d538u: goto label_46d538;
        case 0x46d53cu: goto label_46d53c;
        case 0x46d540u: goto label_46d540;
        case 0x46d544u: goto label_46d544;
        case 0x46d548u: goto label_46d548;
        case 0x46d54cu: goto label_46d54c;
        case 0x46d550u: goto label_46d550;
        case 0x46d554u: goto label_46d554;
        default: break;
    }

    ctx->pc = 0x46d4f0u;

label_46d4f0:
    // 0x46d4f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x46d4f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_46d4f4:
    // 0x46d4f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x46d4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_46d4f8:
    // 0x46d4f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x46d4f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_46d4fc:
    // 0x46d4fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x46d4fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_46d500:
    // 0x46d500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46d500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_46d504:
    // 0x46d504: 0x8ca20008  lw          $v0, 0x8($a1)
    ctx->pc = 0x46d504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
label_46d508:
    // 0x46d508: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_46d50c:
    if (ctx->pc == 0x46D50Cu) {
        ctx->pc = 0x46D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D508u;
        // 0x46d50c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D510u;
        goto label_46d510;
    }
    ctx->pc = 0x46D508u;
    {
        const bool branch_taken_0x46d508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D508u;
        // 0x46d50c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d508) {
            ctx->pc = 0x46D524u;
            goto label_46d524;
        }
    }
    ctx->pc = 0x46D510u;
label_46d510:
    // 0x46d510: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x46d510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_46d514:
    // 0x46d514: 0x40f809  jalr        $v0
label_46d518:
    if (ctx->pc == 0x46D518u) {
        ctx->pc = 0x46D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D514u;
        // 0x46d518: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D51Cu;
        goto label_46d51c;
    }
    ctx->pc = 0x46D514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46D51Cu);
        ctx->pc = 0x46D518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D514u;
        // 0x46d518: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D514u, 0x46D51Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46D51Cu;
label_46d51c:
    // 0x46d51c: 0x10000007  b           . + 4 + (0x7 << 2)
label_46d520:
    if (ctx->pc == 0x46D520u) {
        ctx->pc = 0x46D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D51Cu;
        // 0x46d520: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D524u;
        goto label_46d524;
    }
    ctx->pc = 0x46D51Cu;
    {
        const bool branch_taken_0x46d51c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D51Cu;
        // 0x46d520: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d51c) {
            ctx->pc = 0x46D53Cu;
            goto label_46d53c;
        }
    }
    ctx->pc = 0x46D524u;
label_46d524:
    // 0x46d524: 0x8ca50000  lw          $a1, 0x0($a1)
    ctx->pc = 0x46d524u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_46d528:
    // 0x46d528: 0xc1ebc34  jal         func_7AF0D0
label_46d52c:
    if (ctx->pc == 0x46D52Cu) {
        ctx->pc = 0x46D52Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D528u;
        // 0x46d52c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D530u;
        goto label_46d530;
    }
    ctx->pc = 0x46D528u;
    SET_GPR_U32(ctx, 31, 0x46D530u);
    ctx->pc = 0x46D52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D528u;
    // 0x46d52c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF0D0u, 0x46D528u, 0x46D530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D530u;
label_46d530:
    // 0x46d530: 0xc1fd2a8  jal         func_7F4AA0
label_46d534:
    if (ctx->pc == 0x46D534u) {
        ctx->pc = 0x46D534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D530u;
        // 0x46d534: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D538u;
        goto label_46d538;
    }
    ctx->pc = 0x46D530u;
    SET_GPR_U32(ctx, 31, 0x46D538u);
    ctx->pc = 0x46D534u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46D530u;
    // 0x46d534: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4AA0u, 0x46D530u, 0x46D538u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46D538u;
label_46d538:
    // 0x46d538: 0x2880b  movn        $s1, $zero, $v0
    ctx->pc = 0x46d538u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
label_46d53c:
    // 0x46d53c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x46d53cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_46d540:
    // 0x46d540: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x46d540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_46d544:
    // 0x46d544: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x46d544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_46d548:
    // 0x46d548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46d548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_46d54c:
    // 0x46d54c: 0x3e00008  jr          $ra
label_46d550:
    if (ctx->pc == 0x46D550u) {
        ctx->pc = 0x46D550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D54Cu;
        // 0x46d550: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46D554u;
        goto label_46d554;
    }
    ctx->pc = 0x46D54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D54Cu;
        // 0x46d550: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D54Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D554u;
label_46d554:
    // 0x46d554: 0x0  nop
    ctx->pc = 0x46d554u;
    // NOP
}
