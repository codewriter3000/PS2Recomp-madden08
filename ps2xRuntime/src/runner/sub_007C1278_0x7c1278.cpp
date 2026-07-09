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

// Function: sub_007C1278
// Address: 0x7c1278 - 0x7c12e8
void sub_007C1278_0x7c1278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C1278_0x7c1278");
#endif

    switch (ctx->pc) {
        case 0x7c12c0u: goto label_7c12c0;
        default: break;
    }

    ctx->pc = 0x7c1278u;

    // 0x7c1278: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7c1278u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7c127c: 0x3c035100  lui         $v1, 0x5100
    ctx->pc = 0x7c127cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20736 << 16));
    // 0x7c1280: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x7c1280u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c1284: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7c1284u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1288: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c1288u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c128c: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x7c128cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x7c1290: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7c1290u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7c1294: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7c1294u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7c1298: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x7c1298u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x7c129c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c129cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7c12a0: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x7c12a0u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x7c12a4: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7c12a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7c12a8: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x7c12a8u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x7c12ac: 0x10c4000b  beq         $a2, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7C12ACu;
    {
        const bool branch_taken_0x7c12ac = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C12ACu;
        // 0x7c12b0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c12ac) {
            ctx->pc = 0x7C12DCu;
            goto label_7c12dc;
        }
    }
    ctx->pc = 0x7C12B4u;
    // 0x7c12b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7c12b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7c12b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c12b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c12bc: 0x0  nop
    ctx->pc = 0x7c12bcu;
    // NOP
label_7c12c0:
    // 0x7c12c0: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x7c12c0u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c12c4: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c12c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7c12c8: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7c12c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7c12cc: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x7c12ccu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x7c12d0: 0x0  nop
    ctx->pc = 0x7c12d0u;
    // NOP
    // 0x7c12d4: 0x14c3fffa  bne         $a2, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C12D4u;
    {
        const bool branch_taken_0x7c12d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C12D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C12D4u;
        // 0x7c12d8: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c12d4) {
            ctx->pc = 0x7C12C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c12c0;
        }
    }
    ctx->pc = 0x7C12DCu;
label_7c12dc:
    // 0x7c12dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C12DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C12E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C12DCu;
        // 0x7c12e0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C12DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C12E4u;
    // 0x7c12e4: 0x0  nop
    ctx->pc = 0x7c12e4u;
    // NOP
}
