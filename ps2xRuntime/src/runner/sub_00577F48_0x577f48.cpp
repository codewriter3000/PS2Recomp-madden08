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

// Function: sub_00577F48
// Address: 0x577f48 - 0x578030
void sub_00577F48_0x577f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00577F48_0x577f48");
#endif

    switch (ctx->pc) {
        case 0x577f70u: goto label_577f70;
        case 0x577f98u: goto label_577f98;
        case 0x577fb0u: goto label_577fb0;
        case 0x577fc4u: goto label_577fc4;
        case 0x577fe0u: goto label_577fe0;
        case 0x577ff0u: goto label_577ff0;
        case 0x57800cu: goto label_57800c;
        case 0x578018u: goto label_578018;
        default: break;
    }

    ctx->pc = 0x577f48u;

    // 0x577f48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x577f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x577f4c: 0x8f8292f4  lw          $v0, -0x6D0C($gp)
    ctx->pc = 0x577f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x577f50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x577f50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x577f54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x577f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x577f58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x577f58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577f5c: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x577F5Cu;
    {
        const bool branch_taken_0x577f5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x577F60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x577F5Cu;
        // 0x577f60: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x577f5c) {
            ctx->pc = 0x578018u;
            goto label_578018;
        }
    }
    ctx->pc = 0x577F64u;
    // 0x577f64: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x577f64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x577f68: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x577F68u;
    SET_GPR_U32(ctx, 31, 0x577F70u);
    ctx->pc = 0x577F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577F68u;
    // 0x577f6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x577F68u, 0x577F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577F70u;
label_577f70:
    // 0x577f70: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x577f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x577f74: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x577f74u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577f78: 0xac430020  sw          $v1, 0x20($v0)
    ctx->pc = 0x577f78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 3));
    // 0x577f7c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x577f7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577f80: 0xaf8292f4  sw          $v0, -0x6D0C($gp)
    ctx->pc = 0x577f80u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294939380), GPR_U32(ctx, 2));
    // 0x577f84: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x577f84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x577f88: 0x24050130  addiu       $a1, $zero, 0x130
    ctx->pc = 0x577f88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x577f8c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x577f8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x577f90: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x577F90u;
    SET_GPR_U32(ctx, 31, 0x577F98u);
    ctx->pc = 0x577F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577F90u;
    // 0x577f94: 0xac40001c  sw          $zero, 0x1C($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x577F90u, 0x577F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577F98u;
label_577f98:
    // 0x577f98: 0x3c070057  lui         $a3, 0x57
    ctx->pc = 0x577f98u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)87 << 16));
    // 0x577f9c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577fa0: 0x24e77d68  addiu       $a3, $a3, 0x7D68
    ctx->pc = 0x577fa0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 32104));
    // 0x577fa4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x577fa4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x577fa8: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x577FA8u;
    SET_GPR_U32(ctx, 31, 0x577FB0u);
    ctx->pc = 0x577FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577FA8u;
    // 0x577fac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x577FA8u, 0x577FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577FB0u;
label_577fb0:
    // 0x577fb0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x577fb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577fb4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x577fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577fb8: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x577fb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x577fbc: 0xc1f35b4  jal         func_7CD6D0
    ctx->pc = 0x577FBCu;
    SET_GPR_U32(ctx, 31, 0x577FC4u);
    ctx->pc = 0x577FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577FBCu;
    // 0x577fc0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD6D0u, 0x577FBCu, 0x577FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577FC4u;
label_577fc4:
    // 0x577fc4: 0x8f8392f4  lw          $v1, -0x6D0C($gp)
    ctx->pc = 0x577fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939380)));
    // 0x577fc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x577fc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577fcc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x577fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577fd0: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x577fd0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x577fd4: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x577fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
    // 0x577fd8: 0xc1f3614  jal         func_7CD850
    ctx->pc = 0x577FD8u;
    SET_GPR_U32(ctx, 31, 0x577FE0u);
    ctx->pc = 0x577FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577FD8u;
    // 0x577fdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD850u, 0x577FD8u, 0x577FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577FE0u;
label_577fe0:
    // 0x577fe0: 0xae000124  sw          $zero, 0x124($s0)
    ctx->pc = 0x577fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 0));
    // 0x577fe4: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x577fe4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x577fe8: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x577FE8u;
    SET_GPR_U32(ctx, 31, 0x577FF0u);
    ctx->pc = 0x577FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x577FE8u;
    // 0x577fec: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x577FE8u, 0x577FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x577FF0u;
label_577ff0:
    // 0x577ff0: 0x240300f1  addiu       $v1, $zero, 0xF1
    ctx->pc = 0x577ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    // 0x577ff4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x577ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ff8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x577ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x577ffc: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x577ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x578000: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x578000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x578004: 0xc15dfc2  jal         func_577F08
    ctx->pc = 0x578004u;
    SET_GPR_U32(ctx, 31, 0x57800Cu);
    ctx->pc = 0x578008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578004u;
    // 0x578008: 0x240600f1  addiu       $a2, $zero, 0xF1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 241));
    ctx->in_delay_slot = false;
    ctx->pc = 0x577F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x577F08u, 0x578004u, 0x57800Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57800Cu;
label_57800c:
    // 0x57800c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x57800cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x578010: 0xc1d716a  jal         func_75C5A8
    ctx->pc = 0x578010u;
    SET_GPR_U32(ctx, 31, 0x578018u);
    ctx->pc = 0x578014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x578010u;
    // 0x578014: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75C5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75C5A8u, 0x578010u, 0x578018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x578018u;
label_578018:
    // 0x578018: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x578018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57801c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57801cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x578020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x578020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x578024: 0x3e00008  jr          $ra
    ctx->pc = 0x578024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x578028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x578024u;
        // 0x578028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x578024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57802Cu;
    // 0x57802c: 0x0  nop
    ctx->pc = 0x57802cu;
    // NOP
}
