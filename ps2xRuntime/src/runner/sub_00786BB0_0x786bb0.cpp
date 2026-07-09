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

// Function: sub_00786BB0
// Address: 0x786bb0 - 0x786d90
void sub_00786BB0_0x786bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00786BB0_0x786bb0");
#endif

    switch (ctx->pc) {
        case 0x786bd4u: goto label_786bd4;
        case 0x786becu: goto label_786bec;
        case 0x786c10u: goto label_786c10;
        case 0x786c44u: goto label_786c44;
        case 0x786c8cu: goto label_786c8c;
        case 0x786ca4u: goto label_786ca4;
        case 0x786cdcu: goto label_786cdc;
        case 0x786d24u: goto label_786d24;
        case 0x786d3cu: goto label_786d3c;
        case 0x786d60u: goto label_786d60;
        default: break;
    }

    ctx->pc = 0x786bb0u;

    // 0x786bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786bb4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x786bb8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786bb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786bbc: 0x8c621ff0  lw          $v0, 0x1FF0($v1)
    ctx->pc = 0x786bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x981FF0u));
    // 0x786bc0: 0x24701ff0  addiu       $s0, $v1, 0x1FF0
    ctx->pc = 0x786bc0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8176));
    // 0x786bc4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x786BC4u;
    {
        const bool branch_taken_0x786bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786BC4u;
        // 0x786bc8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786bc4) {
            ctx->pc = 0x786BECu;
            goto label_786bec;
        }
    }
    ctx->pc = 0x786BCCu;
    // 0x786bcc: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x786BCCu;
    SET_GPR_U32(ctx, 31, 0x786BD4u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x786BCCu, 0x786BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786BD4u;
label_786bd4:
    // 0x786bd4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786bd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x786bd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x786bd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x786bdc: 0x24a5f308  addiu       $a1, $a1, -0xCF8
    ctx->pc = 0x786bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963976));
    // 0x786be0: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x786be0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x786be4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x786BE4u;
    SET_GPR_U32(ctx, 31, 0x786BECu);
    ctx->pc = 0x786BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786BE4u;
    // 0x786be8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786BE4u, 0x786BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786BECu;
label_786bec:
    // 0x786bec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786becu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786bf0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786bf0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786bf4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786bf4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786bf8: 0x3e00008  jr          $ra
    ctx->pc = 0x786BF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786BF8u;
        // 0x786bfc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786BF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786C00u;
    // 0x786c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786c04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786c04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x786c08: 0xc1e19c0  jal         func_786700
    ctx->pc = 0x786C08u;
    SET_GPR_U32(ctx, 31, 0x786C10u);
    ctx->pc = 0x786700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786700u, 0x786C08u, 0x786C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786C10u;
label_786c10:
    // 0x786c10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786c10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786c14: 0x3e00008  jr          $ra
    ctx->pc = 0x786C14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786C14u;
        // 0x786c18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786C14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786C1Cu;
    // 0x786c1c: 0x0  nop
    ctx->pc = 0x786c1cu;
    // NOP
    // 0x786c20: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x786c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x786c24: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786c24u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786c28: 0x2442f138  addiu       $v0, $v0, -0xEC8
    ctx->pc = 0x786c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963512));
    // 0x786c2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x786c30: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x786c30u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x786c34: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x786C34u;
    {
        const bool branch_taken_0x786c34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x786C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786C34u;
        // 0x786c38: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786c34) {
            ctx->pc = 0x786C44u;
            goto label_786c44;
        }
    }
    ctx->pc = 0x786C3Cu;
    // 0x786c3c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x786C3Cu;
    SET_GPR_U32(ctx, 31, 0x786C44u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x786C3Cu, 0x786C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786C44u;
label_786c44:
    // 0x786c44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786c48: 0x3e00008  jr          $ra
    ctx->pc = 0x786C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786C48u;
        // 0x786c4c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786C50u;
    // 0x786c50: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x786c50u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x786c54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x786c54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786c58: 0x2463f298  addiu       $v1, $v1, -0xD68
    ctx->pc = 0x786c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963864));
    // 0x786c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x786C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786C5Cu;
        // 0x786c60: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786C64u;
    // 0x786c64: 0x0  nop
    ctx->pc = 0x786c64u;
    // NOP
    // 0x786c68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786c68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786c6c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x786c70: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786c74: 0x8c622010  lw          $v0, 0x2010($v1)
    ctx->pc = 0x786c74u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982010u));
    // 0x786c78: 0x24702010  addiu       $s0, $v1, 0x2010
    ctx->pc = 0x786c78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8208));
    // 0x786c7c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x786C7Cu;
    {
        const bool branch_taken_0x786c7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786C7Cu;
        // 0x786c80: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786c7c) {
            ctx->pc = 0x786CA4u;
            goto label_786ca4;
        }
    }
    ctx->pc = 0x786C84u;
    // 0x786c84: 0xc1e15ce  jal         func_785738
    ctx->pc = 0x786C84u;
    SET_GPR_U32(ctx, 31, 0x786C8Cu);
    ctx->pc = 0x785738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785738u, 0x786C84u, 0x786C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786C8Cu;
label_786c8c:
    // 0x786c8c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x786c90: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x786c90u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x786c94: 0x24a5f320  addiu       $a1, $a1, -0xCE0
    ctx->pc = 0x786c94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964000));
    // 0x786c98: 0x24c63340  addiu       $a2, $a2, 0x3340
    ctx->pc = 0x786c98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13120));
    // 0x786c9c: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x786C9Cu;
    SET_GPR_U32(ctx, 31, 0x786CA4u);
    ctx->pc = 0x786CA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786C9Cu;
    // 0x786ca0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786C9Cu, 0x786CA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786CA4u;
label_786ca4:
    // 0x786ca4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786ca4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786ca8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786ca8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786cac: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786cacu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786cb0: 0x3e00008  jr          $ra
    ctx->pc = 0x786CB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786CB0u;
        // 0x786cb4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786CB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786CB8u;
    // 0x786cb8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x786cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x786cbc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786cbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786cc0: 0x2442f138  addiu       $v0, $v0, -0xEC8
    ctx->pc = 0x786cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963512));
    // 0x786cc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786cc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x786cc8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x786cc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x786ccc: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x786CCCu;
    {
        const bool branch_taken_0x786ccc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x786CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786CCCu;
        // 0x786cd0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786ccc) {
            ctx->pc = 0x786CDCu;
            goto label_786cdc;
        }
    }
    ctx->pc = 0x786CD4u;
    // 0x786cd4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x786CD4u;
    SET_GPR_U32(ctx, 31, 0x786CDCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x786CD4u, 0x786CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786CDCu;
label_786cdc:
    // 0x786cdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786ce0: 0x3e00008  jr          $ra
    ctx->pc = 0x786CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786CE0u;
        // 0x786ce4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786CE8u;
    // 0x786ce8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x786ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x786cec: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x786cecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786cf0: 0x2463f2b0  addiu       $v1, $v1, -0xD50
    ctx->pc = 0x786cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963888));
    // 0x786cf4: 0x3e00008  jr          $ra
    ctx->pc = 0x786CF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786CF4u;
        // 0x786cf8: 0xac830000  sw          $v1, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786CF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786CFCu;
    // 0x786cfc: 0x0  nop
    ctx->pc = 0x786cfcu;
    // NOP
    // 0x786d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786d04: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x786d08: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786d0c: 0x8c622020  lw          $v0, 0x2020($v1)
    ctx->pc = 0x786d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982020u));
    // 0x786d10: 0x24702020  addiu       $s0, $v1, 0x2020
    ctx->pc = 0x786d10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8224));
    // 0x786d14: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x786D14u;
    {
        const bool branch_taken_0x786d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786D14u;
        // 0x786d18: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786d14) {
            ctx->pc = 0x786D3Cu;
            goto label_786d3c;
        }
    }
    ctx->pc = 0x786D1Cu;
    // 0x786d1c: 0xc1e15ce  jal         func_785738
    ctx->pc = 0x786D1Cu;
    SET_GPR_U32(ctx, 31, 0x786D24u);
    ctx->pc = 0x785738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785738u, 0x786D1Cu, 0x786D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786D24u;
label_786d24:
    // 0x786d24: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786d24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x786d28: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x786d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x786d2c: 0x24a5f330  addiu       $a1, $a1, -0xCD0
    ctx->pc = 0x786d2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964016));
    // 0x786d30: 0x24c63340  addiu       $a2, $a2, 0x3340
    ctx->pc = 0x786d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13120));
    // 0x786d34: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x786D34u;
    SET_GPR_U32(ctx, 31, 0x786D3Cu);
    ctx->pc = 0x786D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786D34u;
    // 0x786d38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786D34u, 0x786D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786D3Cu;
label_786d3c:
    // 0x786d3c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786d40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786d40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786d44: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786d44u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786d48: 0x3e00008  jr          $ra
    ctx->pc = 0x786D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786D48u;
        // 0x786d4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786D50u;
    // 0x786d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x786d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x786d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x786d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x786d58: 0xc1e19cc  jal         func_786730
    ctx->pc = 0x786D58u;
    SET_GPR_U32(ctx, 31, 0x786D60u);
    ctx->pc = 0x786730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786730u, 0x786D58u, 0x786D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786D60u;
label_786d60:
    // 0x786d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x786d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786d64: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x786d64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x786d68: 0x3e00008  jr          $ra
    ctx->pc = 0x786D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786D68u;
        // 0x786d6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786D68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786D70u;
    // 0x786d70: 0x3e00008  jr          $ra
    ctx->pc = 0x786D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786D70u;
        // 0x786d74: 0x8c820000  lw          $v0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786D78u;
    // 0x786d78: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x786d78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x786d7c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x786d7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786d80: 0x2463f2c8  addiu       $v1, $v1, -0xD38
    ctx->pc = 0x786d80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294963912));
    // 0x786d84: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x786d84u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x786d88: 0x3e00008  jr          $ra
    ctx->pc = 0x786D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786D88u;
        // 0x786d8c: 0xac430004  sw          $v1, 0x4($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786D90u;
}
