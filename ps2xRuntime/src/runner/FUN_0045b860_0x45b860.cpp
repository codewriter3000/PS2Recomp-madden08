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

// Function: FUN_0045b860
// Address: 0x45b860 - 0x45b8c8
void FUN_0045b860_0x45b860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045b860_0x45b860");
#endif

    switch (ctx->pc) {
        case 0x45b860u: goto label_45b860;
        case 0x45b864u: goto label_45b864;
        case 0x45b868u: goto label_45b868;
        case 0x45b86cu: goto label_45b86c;
        case 0x45b870u: goto label_45b870;
        case 0x45b874u: goto label_45b874;
        case 0x45b878u: goto label_45b878;
        case 0x45b87cu: goto label_45b87c;
        case 0x45b880u: goto label_45b880;
        case 0x45b884u: goto label_45b884;
        case 0x45b888u: goto label_45b888;
        case 0x45b88cu: goto label_45b88c;
        case 0x45b890u: goto label_45b890;
        case 0x45b894u: goto label_45b894;
        case 0x45b898u: goto label_45b898;
        case 0x45b89cu: goto label_45b89c;
        case 0x45b8a0u: goto label_45b8a0;
        case 0x45b8a4u: goto label_45b8a4;
        case 0x45b8a8u: goto label_45b8a8;
        case 0x45b8acu: goto label_45b8ac;
        case 0x45b8b0u: goto label_45b8b0;
        case 0x45b8b4u: goto label_45b8b4;
        case 0x45b8b8u: goto label_45b8b8;
        case 0x45b8bcu: goto label_45b8bc;
        case 0x45b8c0u: goto label_45b8c0;
        case 0x45b8c4u: goto label_45b8c4;
        default: break;
    }

    ctx->pc = 0x45b860u;

label_45b860:
    // 0x45b860: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45b860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45b864:
    // 0x45b864: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45b864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45b868:
    // 0x45b868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45b868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45b86c:
    // 0x45b86c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x45b86cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45b870:
    // 0x45b870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45b874:
    // 0x45b874: 0xc115ad6  jal         func_456B58
label_45b878:
    if (ctx->pc == 0x45B878u) {
        ctx->pc = 0x45B878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B874u;
        // 0x45b878: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B87Cu;
        goto label_45b87c;
    }
    ctx->pc = 0x45B874u;
    SET_GPR_U32(ctx, 31, 0x45B87Cu);
    ctx->pc = 0x45B878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B874u;
    // 0x45b878: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x45B874u, 0x45B87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B87Cu;
label_45b87c:
    // 0x45b87c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45b87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45b880:
    // 0x45b880: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x45b880u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_45b884:
    // 0x45b884: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x45b884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_45b888:
    // 0x45b888: 0xa0f809  jalr        $a1
label_45b88c:
    if (ctx->pc == 0x45B88Cu) {
        ctx->pc = 0x45B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B888u;
        // 0x45b88c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B890u;
        goto label_45b890;
    }
    ctx->pc = 0x45B888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x45B890u);
        ctx->pc = 0x45B88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B888u;
        // 0x45b88c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B888u, 0x45B890u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B890u;
label_45b890:
    // 0x45b890: 0x8c480094  lw          $t0, 0x94($v0)
    ctx->pc = 0x45b890u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
label_45b894:
    // 0x45b894: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x45b894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45b898:
    // 0x45b898: 0x8e260028  lw          $a2, 0x28($s1)
    ctx->pc = 0x45b898u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_45b89c:
    // 0x45b89c: 0x24074028  addiu       $a3, $zero, 0x4028
    ctx->pc = 0x45b89cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16424));
label_45b8a0:
    // 0x45b8a0: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x45b8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_45b8a4:
    // 0x45b8a4: 0x84440068  lh          $a0, 0x68($v0)
    ctx->pc = 0x45b8a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 104)));
label_45b8a8:
    // 0x45b8a8: 0x8c43006c  lw          $v1, 0x6C($v0)
    ctx->pc = 0x45b8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 108)));
label_45b8ac:
    // 0x45b8ac: 0x60f809  jalr        $v1
label_45b8b0:
    if (ctx->pc == 0x45B8B0u) {
        ctx->pc = 0x45B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8ACu;
        // 0x45b8b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B8B4u;
        goto label_45b8b4;
    }
    ctx->pc = 0x45B8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45B8B4u);
        ctx->pc = 0x45B8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8ACu;
        // 0x45b8b0: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B8ACu, 0x45B8B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45B8B4u;
label_45b8b4:
    // 0x45b8b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45b8b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45b8b8:
    // 0x45b8b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45b8b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b8bc:
    // 0x45b8bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b8bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45b8c0:
    // 0x45b8c0: 0x3e00008  jr          $ra
label_45b8c4:
    if (ctx->pc == 0x45B8C4u) {
        ctx->pc = 0x45B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8C0u;
        // 0x45b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45B8C8u;
        goto label_fallthrough_0x45b8c0;
    }
    ctx->pc = 0x45B8C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B8C0u;
        // 0x45b8c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B8C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45b8c0:
    ctx->pc = 0x45B8C8u;
}
