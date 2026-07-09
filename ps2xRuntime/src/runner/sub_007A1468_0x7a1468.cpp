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

// Function: sub_007A1468
// Address: 0x7a1468 - 0x7a14d8
void sub_007A1468_0x7a1468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A1468_0x7a1468");
#endif

    switch (ctx->pc) {
        case 0x7a1488u: goto label_7a1488;
        default: break;
    }

    ctx->pc = 0x7a1468u;

    // 0x7a1468: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7a1468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7a146c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7a146cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7a1470: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7a1470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7a1474: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a1474u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1478: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a1478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a147c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a147cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1480: 0xc1e84c6  jal         func_7A1318
    ctx->pc = 0x7A1480u;
    SET_GPR_U32(ctx, 31, 0x7A1488u);
    ctx->pc = 0x7A1484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1480u;
    // 0x7a1484: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1318u, 0x7A1480u, 0x7A1488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1488u;
label_7a1488:
    // 0x7a1488: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7A1488u;
    {
        const bool branch_taken_0x7a1488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1488u;
        // 0x7a148c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1488) {
            ctx->pc = 0x7A14BCu;
            goto label_7a14bc;
        }
    }
    ctx->pc = 0x7A1490u;
    // 0x7a1490: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7a1490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7a1494: 0x3484fffc  ori         $a0, $a0, 0xFFFC
    ctx->pc = 0x7a1494u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65532);
    // 0x7a1498: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7a1498u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a149c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7a149cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a14a0: 0x94620010  lhu         $v0, 0x10($v1)
    ctx->pc = 0x7a14a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7a14a4: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7a14a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7a14a8: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a14a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a14ac: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x7a14acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x7a14b0: 0x24420018  addiu       $v0, $v0, 0x18
    ctx->pc = 0x7a14b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24));
    // 0x7a14b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a14b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a14b8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x7a14b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_7a14bc:
    // 0x7a14bc: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a14bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a14c0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7a14c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a14c4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7a14c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a14c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a14c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a14cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A14CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A14D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A14CCu;
        // 0x7a14d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A14CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A14D4u;
    // 0x7a14d4: 0x0  nop
    ctx->pc = 0x7a14d4u;
    // NOP
}
