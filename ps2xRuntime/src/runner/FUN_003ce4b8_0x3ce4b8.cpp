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

// Function: FUN_003ce4b8
// Address: 0x3ce4b8 - 0x3ce520
void FUN_003ce4b8_0x3ce4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce4b8_0x3ce4b8");
#endif

    switch (ctx->pc) {
        case 0x3ce4b8u: goto label_3ce4b8;
        case 0x3ce4bcu: goto label_3ce4bc;
        case 0x3ce4c0u: goto label_3ce4c0;
        case 0x3ce4c4u: goto label_3ce4c4;
        case 0x3ce4c8u: goto label_3ce4c8;
        case 0x3ce4ccu: goto label_3ce4cc;
        case 0x3ce4d0u: goto label_3ce4d0;
        case 0x3ce4d4u: goto label_3ce4d4;
        case 0x3ce4d8u: goto label_3ce4d8;
        case 0x3ce4dcu: goto label_3ce4dc;
        case 0x3ce4e0u: goto label_3ce4e0;
        case 0x3ce4e4u: goto label_3ce4e4;
        case 0x3ce4e8u: goto label_3ce4e8;
        case 0x3ce4ecu: goto label_3ce4ec;
        case 0x3ce4f0u: goto label_3ce4f0;
        case 0x3ce4f4u: goto label_3ce4f4;
        case 0x3ce4f8u: goto label_3ce4f8;
        case 0x3ce4fcu: goto label_3ce4fc;
        case 0x3ce500u: goto label_3ce500;
        case 0x3ce504u: goto label_3ce504;
        case 0x3ce508u: goto label_3ce508;
        case 0x3ce50cu: goto label_3ce50c;
        case 0x3ce510u: goto label_3ce510;
        case 0x3ce514u: goto label_3ce514;
        case 0x3ce518u: goto label_3ce518;
        case 0x3ce51cu: goto label_3ce51c;
        default: break;
    }

    ctx->pc = 0x3ce4b8u;

label_3ce4b8:
    // 0x3ce4b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ce4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ce4bc:
    // 0x3ce4bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ce4bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ce4c0:
    // 0x3ce4c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ce4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ce4c4:
    // 0x3ce4c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce4c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ce4c8:
    // 0x3ce4c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ce4cc:
    // 0x3ce4cc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x3ce4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3ce4d0:
    // 0x3ce4d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_3ce4d4:
    if (ctx->pc == 0x3CE4D4u) {
        ctx->pc = 0x3CE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4D0u;
        // 0x3ce4d4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE4D8u;
        goto label_3ce4d8;
    }
    ctx->pc = 0x3CE4D0u;
    {
        const bool branch_taken_0x3ce4d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CE4D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4D0u;
        // 0x3ce4d4: 0x8e110014  lw          $s1, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce4d0) {
            ctx->pc = 0x3CE4F8u;
            goto label_3ce4f8;
        }
    }
    ctx->pc = 0x3CE4D8u;
label_3ce4d8:
    // 0x3ce4d8: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3ce4d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3ce4dc:
    // 0x3ce4dc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ce4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce4e0:
    // 0x3ce4e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3ce4e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ce4e4:
    // 0x3ce4e4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3ce4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3ce4e8:
    // 0x3ce4e8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ce4e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ce4ec:
    // 0x3ce4ec: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ce4ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ce4f0:
    // 0x3ce4f0: 0x60f809  jalr        $v1
label_3ce4f4:
    if (ctx->pc == 0x3CE4F4u) {
        ctx->pc = 0x3CE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F0u;
        // 0x3ce4f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE4F8u;
        goto label_3ce4f8;
    }
    ctx->pc = 0x3CE4F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3CE4F8u);
        ctx->pc = 0x3CE4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F0u;
        // 0x3ce4f4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE4F0u, 0x3CE4F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CE4F8u;
label_3ce4f8:
    // 0x3ce4f8: 0x16200004  bnez        $s1, . + 4 + (0x4 << 2)
label_3ce4fc:
    if (ctx->pc == 0x3CE4FCu) {
        ctx->pc = 0x3CE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F8u;
        // 0x3ce4fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE500u;
        goto label_3ce500;
    }
    ctx->pc = 0x3CE4F8u;
    {
        const bool branch_taken_0x3ce4f8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x3CE4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE4F8u;
        // 0x3ce4fc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ce4f8) {
            ctx->pc = 0x3CE50Cu;
            goto label_3ce50c;
        }
    }
    ctx->pc = 0x3CE500u;
label_3ce500:
    // 0x3ce500: 0xc115d3c  jal         func_4574F0
label_3ce504:
    if (ctx->pc == 0x3CE504u) {
        ctx->pc = 0x3CE504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE500u;
        // 0x3ce504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE508u;
        goto label_3ce508;
    }
    ctx->pc = 0x3CE500u;
    SET_GPR_U32(ctx, 31, 0x3CE508u);
    ctx->pc = 0x3CE504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE500u;
    // 0x3ce504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE500u, 0x3CE508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE508u;
label_3ce508:
    // 0x3ce508: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3ce508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ce50c:
    // 0x3ce50c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ce50cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ce510:
    // 0x3ce510: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ce510u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ce514:
    // 0x3ce514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ce518:
    // 0x3ce518: 0x3e00008  jr          $ra
label_3ce51c:
    if (ctx->pc == 0x3CE51Cu) {
        ctx->pc = 0x3CE51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE518u;
        // 0x3ce51c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CE520u;
        goto label_fallthrough_0x3ce518;
    }
    ctx->pc = 0x3CE518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE518u;
        // 0x3ce51c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ce518:
    ctx->pc = 0x3CE520u;
}
