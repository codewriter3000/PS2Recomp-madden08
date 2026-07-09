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

// Function: FUN_00398ec8
// Address: 0x398ec8 - 0x398f1c
void FUN_00398ec8_0x398ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398ec8_0x398ec8");
#endif

    switch (ctx->pc) {
        case 0x398ec8u: goto label_398ec8;
        case 0x398eccu: goto label_398ecc;
        case 0x398ed0u: goto label_398ed0;
        case 0x398ed4u: goto label_398ed4;
        case 0x398ed8u: goto label_398ed8;
        case 0x398edcu: goto label_398edc;
        case 0x398ee0u: goto label_398ee0;
        case 0x398ee4u: goto label_398ee4;
        case 0x398ee8u: goto label_398ee8;
        case 0x398eecu: goto label_398eec;
        case 0x398ef0u: goto label_398ef0;
        case 0x398ef4u: goto label_398ef4;
        case 0x398ef8u: goto label_398ef8;
        case 0x398efcu: goto label_398efc;
        case 0x398f00u: goto label_398f00;
        case 0x398f04u: goto label_398f04;
        case 0x398f08u: goto label_398f08;
        case 0x398f0cu: goto label_398f0c;
        case 0x398f10u: goto label_398f10;
        case 0x398f14u: goto label_398f14;
        case 0x398f18u: goto label_398f18;
        default: break;
    }

    ctx->pc = 0x398ec8u;

label_398ec8:
    // 0x398ec8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x398ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_398ecc:
    // 0x398ecc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398ed0:
    // 0x398ed0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x398ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_398ed4:
    // 0x398ed4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_398ed8:
    if (ctx->pc == 0x398ED8u) {
        ctx->pc = 0x398ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398ED4u;
        // 0x398ed8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EDCu;
        goto label_398edc;
    }
    ctx->pc = 0x398ED4u;
    {
        const bool branch_taken_0x398ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398ED4u;
        // 0x398ed8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398ed4) {
            ctx->pc = 0x398F04u;
            goto label_398f04;
        }
    }
    ctx->pc = 0x398EDCu;
label_398edc:
    // 0x398edc: 0xc0e94d2  jal         func_3A5348
label_398ee0:
    if (ctx->pc == 0x398EE0u) {
        ctx->pc = 0x398EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EDCu;
        // 0x398ee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EE4u;
        goto label_398ee4;
    }
    ctx->pc = 0x398EDCu;
    SET_GPR_U32(ctx, 31, 0x398EE4u);
    ctx->pc = 0x398EE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398EDCu;
    // 0x398ee0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398EDCu, 0x398EE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398EE4u;
label_398ee4:
    // 0x398ee4: 0xc1171a0  jal         func_45C680
label_398ee8:
    if (ctx->pc == 0x398EE8u) {
        ctx->pc = 0x398EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EE4u;
        // 0x398ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398EECu;
        goto label_398eec;
    }
    ctx->pc = 0x398EE4u;
    SET_GPR_U32(ctx, 31, 0x398EECu);
    ctx->pc = 0x398EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398EE4u;
    // 0x398ee8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x398EE4u, 0x398EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398EECu;
label_398eec:
    // 0x398eec: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x398eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_398ef0:
    // 0x398ef0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x398ef0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398ef4:
    // 0x398ef4: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x398ef4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_398ef8:
    // 0x398ef8: 0x8c660084  lw          $a2, 0x84($v1)
    ctx->pc = 0x398ef8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_398efc:
    // 0x398efc: 0xc0f809  jalr        $a2
label_398f00:
    if (ctx->pc == 0x398F00u) {
        ctx->pc = 0x398F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EFCu;
        // 0x398f00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F04u;
        goto label_398f04;
    }
    ctx->pc = 0x398EFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x398F04u);
        ctx->pc = 0x398F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398EFCu;
        // 0x398f00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398EFCu, 0x398F04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398F04u;
label_398f04:
    // 0x398f04: 0xc0e94f0  jal         func_3A53C0
label_398f08:
    if (ctx->pc == 0x398F08u) {
        ctx->pc = 0x398F0Cu;
        goto label_398f0c;
    }
    ctx->pc = 0x398F04u;
    SET_GPR_U32(ctx, 31, 0x398F0Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398F04u, 0x398F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398F0Cu;
label_398f0c:
    // 0x398f0c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x398f0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398f10:
    // 0x398f10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398f10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398f14:
    // 0x398f14: 0x3e00008  jr          $ra
label_398f18:
    if (ctx->pc == 0x398F18u) {
        ctx->pc = 0x398F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F14u;
        // 0x398f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398F1Cu;
        goto label_fallthrough_0x398f14;
    }
    ctx->pc = 0x398F14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398F14u;
        // 0x398f18: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398F14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398f14:
    ctx->pc = 0x398F1Cu;
}
