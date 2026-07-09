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

// Function: sub_002FE120
// Address: 0x2fe120 - 0x2fe190
void sub_002FE120_0x2fe120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002FE120_0x2fe120");
#endif

    switch (ctx->pc) {
        case 0x2fe168u: goto label_2fe168;
        default: break;
    }

    ctx->pc = 0x2fe120u;

    // 0x2fe120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2fe120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2fe124: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2fe124u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe128: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2fe128u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2fe12c: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x2fe12cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x2fe130: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2FE130u;
    {
        const bool branch_taken_0x2fe130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE130u;
        // 0x2fe134: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe130) {
            ctx->pc = 0x2FE17Cu;
            goto label_2fe17c;
        }
    }
    ctx->pc = 0x2FE138u;
    // 0x2fe138: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x2fe138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x2fe13c: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x2fe13cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x2fe140: 0x24429310  addiu       $v0, $v0, -0x6CF0
    ctx->pc = 0x2fe140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939408));
    // 0x2fe144: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2fe144u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2fe148: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2fe148u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2fe14c: 0x800008  jr          $a0
    ctx->pc = 0x2FE14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2FE154u: goto label_2fe154;
            case 0x2FE15Cu: goto label_2fe15c;
            case 0x2FE178u: goto label_2fe178;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE14Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2FE154u;
label_2fe154:
    // 0x2fe154: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x2FE154u;
    {
        const bool branch_taken_0x2fe154 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE154u;
        // 0x2fe158: 0x2404001f  addiu       $a0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe154) {
            ctx->pc = 0x2FE17Cu;
            goto label_2fe17c;
        }
    }
    ctx->pc = 0x2FE15Cu;
label_2fe15c:
    // 0x2fe15c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x2fe15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe160: 0xc0bf834  jal         func_2FE0D0
    ctx->pc = 0x2FE160u;
    SET_GPR_U32(ctx, 31, 0x2FE168u);
    ctx->pc = 0x2FE164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FE160u;
    // 0x2fe164: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE0D0u, 0x2FE160u, 0x2FE168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FE168u;
label_2fe168:
    // 0x2fe168: 0x2404001c  addiu       $a0, $zero, 0x1C
    ctx->pc = 0x2fe168u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x2fe16c: 0x2403001d  addiu       $v1, $zero, 0x1D
    ctx->pc = 0x2fe16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 29));
    // 0x2fe170: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2FE170u;
    {
        const bool branch_taken_0x2fe170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FE174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE170u;
        // 0x2fe174: 0x62200b  movn        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fe170) {
            ctx->pc = 0x2FE17Cu;
            goto label_2fe17c;
        }
    }
    ctx->pc = 0x2FE178u;
label_2fe178:
    // 0x2fe178: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x2fe178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
label_2fe17c:
    // 0x2fe17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2fe17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2fe180: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2fe180u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2fe184: 0x3e00008  jr          $ra
    ctx->pc = 0x2FE184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FE188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FE184u;
        // 0x2fe188: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FE184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2FE18Cu;
    // 0x2fe18c: 0x0  nop
    ctx->pc = 0x2fe18cu;
    // NOP
}
