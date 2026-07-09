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

// Function: FUN_007851b8
// Address: 0x7851b8 - 0x785248
void FUN_007851b8_0x7851b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007851b8_0x7851b8");
#endif

    switch (ctx->pc) {
        case 0x7851e4u: goto label_7851e4;
        case 0x785220u: goto label_785220;
        default: break;
    }

    ctx->pc = 0x7851b8u;

    // 0x7851b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7851b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7851bc: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x7851bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x7851c0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7851c0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7851c4: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x7851c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x7851c8: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x7851c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x7851cc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x7851ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7851d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7851d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7851d4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7851d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x7851d8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7851d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7851dc: 0xc1e1440  jal         func_785100
    ctx->pc = 0x7851DCu;
    SET_GPR_U32(ctx, 31, 0x7851E4u);
    ctx->pc = 0x7851E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7851DCu;
    // 0x7851e0: 0x24040030  addiu       $a0, $zero, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x785100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785100u, 0x7851DCu, 0x7851E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7851E4u;
label_7851e4:
    // 0x7851e4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7851e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7851e8: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7851e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7851ec: 0x3c020078  lui         $v0, 0x78
    ctx->pc = 0x7851ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)120 << 16));
    // 0x7851f0: 0xae12000c  sw          $s2, 0xC($s0)
    ctx->pc = 0x7851f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 18));
    // 0x7851f4: 0xae110010  sw          $s1, 0x10($s0)
    ctx->pc = 0x7851f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 17));
    // 0x7851f8: 0x24425148  addiu       $v0, $v0, 0x5148
    ctx->pc = 0x7851f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20808));
    // 0x7851fc: 0xae130028  sw          $s3, 0x28($s0)
    ctx->pc = 0x7851fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 19));
    // 0x785200: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x785200u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x785204: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x785204u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
    // 0x785208: 0xfe000020  sd          $zero, 0x20($s0)
    ctx->pc = 0x785208u;
    WRITE64(ADD32(GPR_U32(ctx, 16), 32), GPR_U64(ctx, 0));
    // 0x78520c: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x78520cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x785210: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x785210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x785214: 0xa6040004  sh          $a0, 0x4($s0)
    ctx->pc = 0x785214u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x785218: 0xc1e1068  jal         func_7841A0
    ctx->pc = 0x785218u;
    SET_GPR_U32(ctx, 31, 0x785220u);
    ctx->pc = 0x78521Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x785218u;
    // 0x78521c: 0xa6030006  sh          $v1, 0x6($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x785218u, 0x785220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785220u;
label_785220:
    // 0x785220: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x785220u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x785224: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x785224u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x785228: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x785228u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x78522c: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x78522cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x785230: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x785230u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x785234: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x785234u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x785238: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x785238u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78523c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x78523cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x785240: 0x3e00008  jr          $ra
    ctx->pc = 0x785240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x785244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x785240u;
        // 0x785244: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x785248u;
}
