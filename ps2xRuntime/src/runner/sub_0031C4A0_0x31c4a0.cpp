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

// Function: sub_0031C4A0
// Address: 0x31c4a0 - 0x31c520
void sub_0031C4A0_0x31c4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031C4A0_0x31c4a0");
#endif

    switch (ctx->pc) {
        case 0x31c4a0u: goto label_31c4a0;
        case 0x31c4a4u: goto label_31c4a4;
        case 0x31c4a8u: goto label_31c4a8;
        case 0x31c4acu: goto label_31c4ac;
        case 0x31c4b0u: goto label_31c4b0;
        case 0x31c4b4u: goto label_31c4b4;
        case 0x31c4b8u: goto label_31c4b8;
        case 0x31c4bcu: goto label_31c4bc;
        case 0x31c4c0u: goto label_31c4c0;
        case 0x31c4c4u: goto label_31c4c4;
        case 0x31c4c8u: goto label_31c4c8;
        case 0x31c4ccu: goto label_31c4cc;
        case 0x31c4d0u: goto label_31c4d0;
        case 0x31c4d4u: goto label_31c4d4;
        case 0x31c4d8u: goto label_31c4d8;
        case 0x31c4dcu: goto label_31c4dc;
        case 0x31c4e0u: goto label_31c4e0;
        case 0x31c4e4u: goto label_31c4e4;
        case 0x31c4e8u: goto label_31c4e8;
        case 0x31c4ecu: goto label_31c4ec;
        case 0x31c4f0u: goto label_31c4f0;
        case 0x31c4f4u: goto label_31c4f4;
        case 0x31c4f8u: goto label_31c4f8;
        case 0x31c4fcu: goto label_31c4fc;
        case 0x31c500u: goto label_31c500;
        case 0x31c504u: goto label_31c504;
        case 0x31c508u: goto label_31c508;
        case 0x31c50cu: goto label_31c50c;
        case 0x31c510u: goto label_31c510;
        case 0x31c514u: goto label_31c514;
        case 0x31c518u: goto label_31c518;
        case 0x31c51cu: goto label_31c51c;
        default: break;
    }

    ctx->pc = 0x31c4a0u;

label_31c4a0:
    // 0x31c4a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31c4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31c4a4:
    // 0x31c4a4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31c4a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31c4a8:
    // 0x31c4a8: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x31c4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
label_31c4ac:
    // 0x31c4ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31c4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31c4b0:
    // 0x31c4b0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31c4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31c4b4:
    // 0x31c4b4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c4b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31c4b8:
    // 0x31c4b8: 0x8e062c90  lw          $a2, 0x2C90($s0)
    ctx->pc = 0x31c4b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11408)));
label_31c4bc:
    // 0x31c4bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x31c4bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_31c4c0:
    // 0x31c4c0: 0x10c0000e  beqz        $a2, . + 4 + (0xE << 2)
label_31c4c4:
    if (ctx->pc == 0x31C4C4u) {
        ctx->pc = 0x31C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C4C0u;
        // 0x31c4c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C4C8u;
        goto label_31c4c8;
    }
    ctx->pc = 0x31C4C0u;
    {
        const bool branch_taken_0x31c4c0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C4C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C4C0u;
        // 0x31c4c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c4c0) {
            ctx->pc = 0x31C4FCu;
            goto label_31c4fc;
        }
    }
    ctx->pc = 0x31C4C8u;
label_31c4c8:
    // 0x31c4c8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x31c4c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31c4cc:
    // 0x31c4cc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x31c4ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_31c4d0:
    // 0x31c4d0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x31c4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_31c4d4:
    // 0x31c4d4: 0x40f809  jalr        $v0
label_31c4d8:
    if (ctx->pc == 0x31C4D8u) {
        ctx->pc = 0x31C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C4D4u;
        // 0x31c4d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C4DCu;
        goto label_31c4dc;
    }
    ctx->pc = 0x31C4D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x31C4DCu);
        ctx->pc = 0x31C4D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C4D4u;
        // 0x31c4d8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C4D4u, 0x31C4DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C4DCu;
label_31c4dc:
    // 0x31c4dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x31c4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_31c4e0:
    // 0x31c4e0: 0x8e052c90  lw          $a1, 0x2C90($s0)
    ctx->pc = 0x31c4e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 11408)));
label_31c4e4:
    // 0x31c4e4: 0xa6230028  sh          $v1, 0x28($s1)
    ctx->pc = 0x31c4e4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 40), (uint16_t)GPR_U32(ctx, 3));
label_31c4e8:
    // 0x31c4e8: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x31c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_31c4ec:
    // 0x31c4ec: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x31c4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_31c4f0:
    // 0x31c4f0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x31c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_31c4f4:
    // 0x31c4f4: 0x60f809  jalr        $v1
label_31c4f8:
    if (ctx->pc == 0x31C4F8u) {
        ctx->pc = 0x31C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C4F4u;
        // 0x31c4f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C4FCu;
        goto label_31c4fc;
    }
    ctx->pc = 0x31C4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31C4FCu);
        ctx->pc = 0x31C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C4F4u;
        // 0x31c4f8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C4F4u, 0x31C4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31C4FCu;
label_31c4fc:
    // 0x31c4fc: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x31c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_31c500:
    // 0x31c500: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31c500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31c504:
    // 0x31c504: 0xae022c90  sw          $v0, 0x2C90($s0)
    ctx->pc = 0x31c504u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 11408), GPR_U32(ctx, 2));
label_31c508:
    // 0x31c508: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31c508u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31c50c:
    // 0x31c50c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31c50cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31c510:
    // 0x31c510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31c514:
    // 0x31c514: 0x3e00008  jr          $ra
label_31c518:
    if (ctx->pc == 0x31C518u) {
        ctx->pc = 0x31C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C514u;
        // 0x31c518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31C51Cu;
        goto label_31c51c;
    }
    ctx->pc = 0x31C514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C514u;
        // 0x31c518: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C51Cu;
label_31c51c:
    // 0x31c51c: 0x0  nop
    ctx->pc = 0x31c51cu;
    // NOP
}
