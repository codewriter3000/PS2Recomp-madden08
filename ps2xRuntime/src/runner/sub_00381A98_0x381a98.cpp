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

// Function: sub_00381A98
// Address: 0x381a98 - 0x381ae0
void sub_00381A98_0x381a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00381A98_0x381a98");
#endif

    switch (ctx->pc) {
        case 0x381a98u: goto label_381a98;
        case 0x381a9cu: goto label_381a9c;
        case 0x381aa0u: goto label_381aa0;
        case 0x381aa4u: goto label_381aa4;
        case 0x381aa8u: goto label_381aa8;
        case 0x381aacu: goto label_381aac;
        case 0x381ab0u: goto label_381ab0;
        case 0x381ab4u: goto label_381ab4;
        case 0x381ab8u: goto label_381ab8;
        case 0x381abcu: goto label_381abc;
        case 0x381ac0u: goto label_381ac0;
        case 0x381ac4u: goto label_381ac4;
        case 0x381ac8u: goto label_381ac8;
        case 0x381accu: goto label_381acc;
        case 0x381ad0u: goto label_381ad0;
        case 0x381ad4u: goto label_381ad4;
        case 0x381ad8u: goto label_381ad8;
        case 0x381adcu: goto label_381adc;
        default: break;
    }

    ctx->pc = 0x381a98u;

label_381a98:
    // 0x381a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x381a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_381a9c:
    // 0x381a9c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x381a9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381aa0:
    // 0x381aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x381aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_381aa4:
    // 0x381aa4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x381aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_381aa8:
    // 0x381aa8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x381aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_381aac:
    // 0x381aac: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_381ab0:
    if (ctx->pc == 0x381AB0u) {
        ctx->pc = 0x381AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381AACu;
        // 0x381ab0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381AB4u;
        goto label_381ab4;
    }
    ctx->pc = 0x381AACu;
    {
        const bool branch_taken_0x381aac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x381AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381AACu;
        // 0x381ab0: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381aac) {
            ctx->pc = 0x381AC4u;
            goto label_381ac4;
        }
    }
    ctx->pc = 0x381AB4u;
label_381ab4:
    // 0x381ab4: 0x60f809  jalr        $v1
label_381ab8:
    if (ctx->pc == 0x381AB8u) {
        ctx->pc = 0x381AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381AB4u;
        // 0x381ab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381ABCu;
        goto label_381abc;
    }
    ctx->pc = 0x381AB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x381ABCu);
        ctx->pc = 0x381AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381AB4u;
        // 0x381ab8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381AB4u, 0x381ABCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x381ABCu;
label_381abc:
    // 0x381abc: 0x10000005  b           . + 4 + (0x5 << 2)
label_381ac0:
    if (ctx->pc == 0x381AC0u) {
        ctx->pc = 0x381AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381ABCu;
        // 0x381ac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381AC4u;
        goto label_381ac4;
    }
    ctx->pc = 0x381ABCu;
    {
        const bool branch_taken_0x381abc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x381AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381ABCu;
        // 0x381ac0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x381abc) {
            ctx->pc = 0x381AD4u;
            goto label_381ad4;
        }
    }
    ctx->pc = 0x381AC4u;
label_381ac4:
    // 0x381ac4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x381ac4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_381ac8:
    // 0x381ac8: 0xc117104  jal         func_45C410
label_381acc:
    if (ctx->pc == 0x381ACCu) {
        ctx->pc = 0x381ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381AC8u;
        // 0x381acc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381AD0u;
        goto label_381ad0;
    }
    ctx->pc = 0x381AC8u;
    SET_GPR_U32(ctx, 31, 0x381AD0u);
    ctx->pc = 0x381ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x381AC8u;
    // 0x381acc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x381AC8u, 0x381AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x381AD0u;
label_381ad0:
    // 0x381ad0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x381ad0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_381ad4:
    // 0x381ad4: 0x3e00008  jr          $ra
label_381ad8:
    if (ctx->pc == 0x381AD8u) {
        ctx->pc = 0x381AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381AD4u;
        // 0x381ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x381ADCu;
        goto label_381adc;
    }
    ctx->pc = 0x381AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x381AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x381AD4u;
        // 0x381ad8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x381AD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x381ADCu;
label_381adc:
    // 0x381adc: 0x0  nop
    ctx->pc = 0x381adcu;
    // NOP
}
