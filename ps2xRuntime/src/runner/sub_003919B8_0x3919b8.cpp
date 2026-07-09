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

// Function: sub_003919B8
// Address: 0x3919b8 - 0x391a28
void sub_003919B8_0x3919b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003919B8_0x3919b8");
#endif

    switch (ctx->pc) {
        case 0x3919b8u: goto label_3919b8;
        case 0x3919bcu: goto label_3919bc;
        case 0x3919c0u: goto label_3919c0;
        case 0x3919c4u: goto label_3919c4;
        case 0x3919c8u: goto label_3919c8;
        case 0x3919ccu: goto label_3919cc;
        case 0x3919d0u: goto label_3919d0;
        case 0x3919d4u: goto label_3919d4;
        case 0x3919d8u: goto label_3919d8;
        case 0x3919dcu: goto label_3919dc;
        case 0x3919e0u: goto label_3919e0;
        case 0x3919e4u: goto label_3919e4;
        case 0x3919e8u: goto label_3919e8;
        case 0x3919ecu: goto label_3919ec;
        case 0x3919f0u: goto label_3919f0;
        case 0x3919f4u: goto label_3919f4;
        case 0x3919f8u: goto label_3919f8;
        case 0x3919fcu: goto label_3919fc;
        case 0x391a00u: goto label_391a00;
        case 0x391a04u: goto label_391a04;
        case 0x391a08u: goto label_391a08;
        case 0x391a0cu: goto label_391a0c;
        case 0x391a10u: goto label_391a10;
        case 0x391a14u: goto label_391a14;
        case 0x391a18u: goto label_391a18;
        case 0x391a1cu: goto label_391a1c;
        case 0x391a20u: goto label_391a20;
        case 0x391a24u: goto label_391a24;
        default: break;
    }

    ctx->pc = 0x3919b8u;

label_3919b8:
    // 0x3919b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3919b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3919bc:
    // 0x3919bc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3919bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3919c0:
    // 0x3919c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3919c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3919c4:
    // 0x3919c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3919c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3919c8:
    // 0x3919c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3919c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3919cc:
    // 0x3919cc: 0xc115ad6  jal         func_456B58
label_3919d0:
    if (ctx->pc == 0x3919D0u) {
        ctx->pc = 0x3919D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919CCu;
        // 0x3919d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3919D4u;
        goto label_3919d4;
    }
    ctx->pc = 0x3919CCu;
    SET_GPR_U32(ctx, 31, 0x3919D4u);
    ctx->pc = 0x3919D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3919CCu;
    // 0x3919d0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3919CCu, 0x3919D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3919D4u;
label_3919d4:
    // 0x3919d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3919d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3919d8:
    // 0x3919d8: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x3919d8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_3919dc:
    // 0x3919dc: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x3919dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_3919e0:
    // 0x3919e0: 0xa0f809  jalr        $a1
label_3919e4:
    if (ctx->pc == 0x3919E4u) {
        ctx->pc = 0x3919E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919E0u;
        // 0x3919e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3919E8u;
        goto label_3919e8;
    }
    ctx->pc = 0x3919E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3919E8u);
        ctx->pc = 0x3919E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919E0u;
        // 0x3919e4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3919E0u, 0x3919E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3919E8u;
label_3919e8:
    // 0x3919e8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3919e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3919ec:
    // 0x3919ec: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3919ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3919f0:
    // 0x3919f0: 0x26260018  addiu       $a2, $s1, 0x18
    ctx->pc = 0x3919f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_3919f4:
    // 0x3919f4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3919f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3919f8:
    // 0x3919f8: 0x8c670024  lw          $a3, 0x24($v1)
    ctx->pc = 0x3919f8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3919fc:
    // 0x3919fc: 0xe0f809  jalr        $a3
label_391a00:
    if (ctx->pc == 0x391A00u) {
        ctx->pc = 0x391A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919FCu;
        // 0x391a00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391A04u;
        goto label_391a04;
    }
    ctx->pc = 0x3919FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x391A04u);
        ctx->pc = 0x391A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3919FCu;
        // 0x391a00: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3919FCu, 0x391A04u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x391A04u;
label_391a04:
    // 0x391a04: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x391a04u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_391a08:
    // 0x391a08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x391a08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_391a0c:
    // 0x391a0c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x391a0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_391a10:
    // 0x391a10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x391a10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_391a14:
    // 0x391a14: 0x3e00008  jr          $ra
label_391a18:
    if (ctx->pc == 0x391A18u) {
        ctx->pc = 0x391A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A14u;
        // 0x391a18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x391A1Cu;
        goto label_391a1c;
    }
    ctx->pc = 0x391A14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x391A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x391A14u;
        // 0x391a18: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x391A14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x391A1Cu;
label_391a1c:
    // 0x391a1c: 0x0  nop
    ctx->pc = 0x391a1cu;
    // NOP
label_391a20:
    // 0x391a20: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x391a20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_391a24:
    // 0x391a24: 0x0  nop
    ctx->pc = 0x391a24u;
    // NOP
}
