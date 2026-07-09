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

// Function: sub_007C11E0
// Address: 0x7c11e0 - 0x7c1250
void sub_007C11E0_0x7c11e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C11E0_0x7c11e0");
#endif

    switch (ctx->pc) {
        case 0x7c1228u: goto label_7c1228;
        default: break;
    }

    ctx->pc = 0x7c11e0u;

    // 0x7c11e0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7c11e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7c11e4: 0x3c035000  lui         $v1, 0x5000
    ctx->pc = 0x7c11e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)20480 << 16));
    // 0x7c11e8: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x7c11e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x7c11ec: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7c11ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c11f0: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7c11f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7c11f4: 0xc31825  or          $v1, $a2, $v1
    ctx->pc = 0x7c11f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x7c11f8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7c11f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7c11fc: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7c11fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7c1200: 0xfce20000  sd          $v0, 0x0($a3)
    ctx->pc = 0x7c1200u;
    WRITE64(ADD32(GPR_U32(ctx, 7), 0), GPR_U64(ctx, 2));
    // 0x7c1204: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c1204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7c1208: 0xace3000c  sw          $v1, 0xC($a3)
    ctx->pc = 0x7c1208u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 12), GPR_U32(ctx, 3));
    // 0x7c120c: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7c120cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7c1210: 0xace00008  sw          $zero, 0x8($a3)
    ctx->pc = 0x7c1210u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 0));
    // 0x7c1214: 0x10c4000b  beq         $a2, $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x7C1214u;
    {
        const bool branch_taken_0x7c1214 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        ctx->pc = 0x7C1218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1214u;
        // 0x7c1218: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1214) {
            ctx->pc = 0x7C1244u;
            goto label_7c1244;
        }
    }
    ctx->pc = 0x7C121Cu;
    // 0x7c121c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7c121cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7c1220: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7c1220u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7c1224: 0x0  nop
    ctx->pc = 0x7c1224u;
    // NOP
label_7c1228:
    // 0x7c1228: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x7c1228u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7c122c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x7c122cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x7c1230: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x7c1230u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x7c1234: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x7c1234u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x7c1238: 0x0  nop
    ctx->pc = 0x7c1238u;
    // NOP
    // 0x7c123c: 0x14c3fffa  bne         $a2, $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C123Cu;
    {
        const bool branch_taken_0x7c123c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x7C1240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C123Cu;
        // 0x7c1240: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c123c) {
            ctx->pc = 0x7C1228u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1228;
        }
    }
    ctx->pc = 0x7C1244u;
label_7c1244:
    // 0x7c1244: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1244u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C1248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1244u;
        // 0x7c1248: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1244u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C124Cu;
    // 0x7c124c: 0x0  nop
    ctx->pc = 0x7c124cu;
    // NOP
}
