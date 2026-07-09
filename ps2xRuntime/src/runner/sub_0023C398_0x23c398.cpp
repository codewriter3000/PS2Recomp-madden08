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

// Function: sub_0023C398
// Address: 0x23c398 - 0x23c400
void sub_0023C398_0x23c398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C398_0x23c398");
#endif

    switch (ctx->pc) {
        case 0x23c3d8u: goto label_23c3d8;
        default: break;
    }

    ctx->pc = 0x23c398u;

    // 0x23c398: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x23c398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x23c39c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x23c39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x23c3a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x23c3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x23c3a4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x23c3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x23c3a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x23c3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x23c3ac: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x23c3acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c3b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c3b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c3b4: 0x1482000a  bne         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x23C3B4u;
    {
        const bool branch_taken_0x23c3b4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x23C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C3B4u;
        // 0x23c3b8: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c3b4) {
            ctx->pc = 0x23C3E0u;
            goto label_23c3e0;
        }
    }
    ctx->pc = 0x23C3BCu;
    // 0x23c3bc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x23c3bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x23c3c0: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x23c3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x23c3c4: 0x8c670004  lw          $a3, 0x4($v1)
    ctx->pc = 0x23c3c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x23c3c8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x23c3c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x23c3cc: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x23c3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x23c3d0: 0xc10fb4e  jal         func_43ED38
    ctx->pc = 0x23C3D0u;
    SET_GPR_U32(ctx, 31, 0x23C3D8u);
    ctx->pc = 0x23C3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C3D0u;
    // 0x23c3d4: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43ED38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43ED38u, 0x23C3D0u, 0x23C3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C3D8u;
label_23c3d8:
    // 0x23c3d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x23C3D8u;
    {
        const bool branch_taken_0x23c3d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C3D8u;
        // 0x23c3dc: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c3d8) {
            ctx->pc = 0x23C3E4u;
            goto label_23c3e4;
        }
    }
    ctx->pc = 0x23C3E0u;
label_23c3e0:
    // 0x23c3e0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x23c3e0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_23c3e4:
    // 0x23c3e4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x23c3e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c3e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23c3e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23c3ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x23c3ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c3f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c3f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c3f4: 0x3e00008  jr          $ra
    ctx->pc = 0x23C3F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C3F4u;
        // 0x23c3f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C3F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C3FCu;
    // 0x23c3fc: 0x0  nop
    ctx->pc = 0x23c3fcu;
    // NOP
}
