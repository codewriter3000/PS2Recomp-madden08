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

// Function: FUN_00399190
// Address: 0x399190 - 0x3991e8
void FUN_00399190_0x399190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399190_0x399190");
#endif

    switch (ctx->pc) {
        case 0x399190u: goto label_399190;
        case 0x399194u: goto label_399194;
        case 0x399198u: goto label_399198;
        case 0x39919cu: goto label_39919c;
        case 0x3991a0u: goto label_3991a0;
        case 0x3991a4u: goto label_3991a4;
        case 0x3991a8u: goto label_3991a8;
        case 0x3991acu: goto label_3991ac;
        case 0x3991b0u: goto label_3991b0;
        case 0x3991b4u: goto label_3991b4;
        case 0x3991b8u: goto label_3991b8;
        case 0x3991bcu: goto label_3991bc;
        case 0x3991c0u: goto label_3991c0;
        case 0x3991c4u: goto label_3991c4;
        case 0x3991c8u: goto label_3991c8;
        case 0x3991ccu: goto label_3991cc;
        case 0x3991d0u: goto label_3991d0;
        case 0x3991d4u: goto label_3991d4;
        case 0x3991d8u: goto label_3991d8;
        case 0x3991dcu: goto label_3991dc;
        case 0x3991e0u: goto label_3991e0;
        case 0x3991e4u: goto label_3991e4;
        default: break;
    }

    ctx->pc = 0x399190u;

label_399190:
    // 0x399190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x399190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_399194:
    // 0x399194: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399194u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399198:
    // 0x399198: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39919c:
    if (ctx->pc == 0x39919Cu) {
        ctx->pc = 0x39919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399198u;
        // 0x39919c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991A0u;
        goto label_3991a0;
    }
    ctx->pc = 0x399198u;
    {
        const bool branch_taken_0x399198 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39919Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399198u;
        // 0x39919c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399198) {
            ctx->pc = 0x3991D4u;
            goto label_3991d4;
        }
    }
    ctx->pc = 0x3991A0u;
label_3991a0:
    // 0x3991a0: 0x8f8336b8  lw          $v1, 0x36B8($gp)
    ctx->pc = 0x3991a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
label_3991a4:
    // 0x3991a4: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x3991a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_3991a8:
    // 0x3991a8: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3991a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3991ac:
    // 0x3991ac: 0x8c46001c  lw          $a2, 0x1C($v0)
    ctx->pc = 0x3991acu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_3991b0:
    // 0x3991b0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x3991b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3991b4:
    // 0x3991b4: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3991b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3991b8:
    // 0x3991b8: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3991b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3991bc:
    // 0x3991bc: 0x40f809  jalr        $v0
label_3991c0:
    if (ctx->pc == 0x3991C0u) {
        ctx->pc = 0x3991C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991BCu;
        // 0x3991c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991C4u;
        goto label_3991c4;
    }
    ctx->pc = 0x3991BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3991C4u);
        ctx->pc = 0x3991C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991BCu;
        // 0x3991c0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3991BCu, 0x3991C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3991C4u;
label_3991c4:
    // 0x3991c4: 0xc0e9506  jal         func_3A5418
label_3991c8:
    if (ctx->pc == 0x3991C8u) {
        ctx->pc = 0x3991C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991C4u;
        // 0x3991c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991CCu;
        goto label_3991cc;
    }
    ctx->pc = 0x3991C4u;
    SET_GPR_U32(ctx, 31, 0x3991CCu);
    ctx->pc = 0x3991C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3991C4u;
    // 0x3991c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3991C4u, 0x3991CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3991CCu;
label_3991cc:
    // 0x3991cc: 0x10000004  b           . + 4 + (0x4 << 2)
label_3991d0:
    if (ctx->pc == 0x3991D0u) {
        ctx->pc = 0x3991D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991CCu;
        // 0x3991d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991D4u;
        goto label_3991d4;
    }
    ctx->pc = 0x3991CCu;
    {
        const bool branch_taken_0x3991cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3991D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991CCu;
        // 0x3991d0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3991cc) {
            ctx->pc = 0x3991E0u;
            goto label_3991e0;
        }
    }
    ctx->pc = 0x3991D4u;
label_3991d4:
    // 0x3991d4: 0xc0e94f0  jal         func_3A53C0
label_3991d8:
    if (ctx->pc == 0x3991D8u) {
        ctx->pc = 0x3991DCu;
        goto label_3991dc;
    }
    ctx->pc = 0x3991D4u;
    SET_GPR_U32(ctx, 31, 0x3991DCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3991D4u, 0x3991DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3991DCu;
label_3991dc:
    // 0x3991dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3991dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3991e0:
    // 0x3991e0: 0x3e00008  jr          $ra
label_3991e4:
    if (ctx->pc == 0x3991E4u) {
        ctx->pc = 0x3991E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991E0u;
        // 0x3991e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3991E8u;
        goto label_fallthrough_0x3991e0;
    }
    ctx->pc = 0x3991E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3991E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3991E0u;
        // 0x3991e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3991E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3991e0:
    ctx->pc = 0x3991E8u;
}
