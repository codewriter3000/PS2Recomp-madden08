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

// Function: sub_001F12B0
// Address: 0x1f12b0 - 0x1f1320
void sub_001F12B0_0x1f12b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F12B0_0x1f12b0");
#endif

    switch (ctx->pc) {
        case 0x1f12dcu: goto label_1f12dc;
        default: break;
    }

    ctx->pc = 0x1f12b0u;

    // 0x1f12b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1f12b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1f12b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1f12b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f12b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1f12b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1f12bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1f12bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1f12c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1f12c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f12c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f12c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f12c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1f12c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1f12cc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F12CCu;
    {
        const bool branch_taken_0x1f12cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12CCu;
        // 0x1f12d0: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f12cc) {
            ctx->pc = 0x1F1300u;
            goto label_1f1300;
        }
    }
    ctx->pc = 0x1F12D4u;
    // 0x1f12d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F12D4u;
    SET_GPR_U32(ctx, 31, 0x1F12DCu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F12D4u, 0x1F12DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F12DCu;
label_1f12dc:
    // 0x1f12dc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f12dcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f12e0: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F12E0u;
    {
        const bool branch_taken_0x1f12e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F12E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F12E0u;
        // 0x1f12e4: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f12e0) {
            ctx->pc = 0x1F1304u;
            goto label_1f1304;
        }
    }
    ctx->pc = 0x1F12E8u;
    // 0x1f12e8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f12e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f12ec: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1f12ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1f12f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f12f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f12f4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1f12f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1f12f8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1f12f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1f12fc: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1f12fcu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_1f1300:
    // 0x1f1300: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f1300u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1f1304:
    // 0x1f1304: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1f1304u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f1308: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1f1308u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1f130c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f130cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f1310: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1f1310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f1314: 0x3e00008  jr          $ra
    ctx->pc = 0x1F1314u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1314u;
        // 0x1f1318: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F1314u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F131Cu;
    // 0x1f131c: 0x0  nop
    ctx->pc = 0x1f131cu;
    // NOP
}
