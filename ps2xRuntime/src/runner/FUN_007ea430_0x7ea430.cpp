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

// Function: FUN_007ea430
// Address: 0x7ea430 - 0x7ea508
void FUN_007ea430_0x7ea430(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ea430_0x7ea430");
#endif

    switch (ctx->pc) {
        case 0x7ea464u: goto label_7ea464;
        case 0x7ea46cu: goto label_7ea46c;
        case 0x7ea480u: goto label_7ea480;
        case 0x7ea494u: goto label_7ea494;
        case 0x7ea49cu: goto label_7ea49c;
        case 0x7ea4e0u: goto label_7ea4e0;
        default: break;
    }

    ctx->pc = 0x7ea430u;

    // 0x7ea430: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ea430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ea434: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ea434u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ea438: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ea438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ea43c: 0x68c00  sll         $s1, $a2, 16
    ctx->pc = 0x7ea43cu;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7ea440: 0x59400  sll         $s2, $a1, 16
    ctx->pc = 0x7ea440u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7ea444: 0x118c03  sra         $s1, $s1, 16
    ctx->pc = 0x7ea444u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 17), 16));
    // 0x7ea448: 0x129403  sra         $s2, $s2, 16
    ctx->pc = 0x7ea448u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 18), 16));
    // 0x7ea44c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ea44cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ea450: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ea450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ea454: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7ea454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea458: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ea458u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ea45c: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EA45Cu;
    SET_GPR_U32(ctx, 31, 0x7EA464u);
    ctx->pc = 0x7EA460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA45Cu;
    // 0x7ea460: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EA45Cu, 0x7EA464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA464u;
label_7ea464:
    // 0x7ea464: 0xc1fa7fa  jal         func_7E9FE8
    ctx->pc = 0x7EA464u;
    SET_GPR_U32(ctx, 31, 0x7EA46Cu);
    ctx->pc = 0x7EA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA464u;
    // 0x7ea468: 0x241300f0  addiu       $s3, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E9FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E9FE8u, 0x7EA464u, 0x7EA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA46Cu;
label_7ea46c:
    // 0x7ea46c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7ea46cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7ea470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea474: 0x240500f0  addiu       $a1, $zero, 0xF0
    ctx->pc = 0x7ea474u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x7ea478: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7EA478u;
    SET_GPR_U32(ctx, 31, 0x7EA480u);
    ctx->pc = 0x7EA47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA478u;
    // 0x7ea47c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7EA478u, 0x7EA480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA480u;
label_7ea480:
    // 0x7ea480: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ea480u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea484: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ea484u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea488: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ea488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea48c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7EA48Cu;
    SET_GPR_U32(ctx, 31, 0x7EA494u);
    ctx->pc = 0x7EA490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA48Cu;
    // 0x7ea490: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7EA48Cu, 0x7EA494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA494u;
label_7ea494:
    // 0x7ea494: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EA494u;
    SET_GPR_U32(ctx, 31, 0x7EA49Cu);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EA494u, 0x7EA49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA49Cu;
label_7ea49c:
    // 0x7ea49c: 0x24040140  addiu       $a0, $zero, 0x140
    ctx->pc = 0x7ea49cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x7ea4a0: 0xae110044  sw          $s1, 0x44($s0)
    ctx->pc = 0x7ea4a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
    // 0x7ea4a4: 0xae120040  sw          $s2, 0x40($s0)
    ctx->pc = 0x7ea4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 18));
    // 0x7ea4a8: 0x26020050  addiu       $v0, $s0, 0x50
    ctx->pc = 0x7ea4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x7ea4ac: 0xae040050  sw          $a0, 0x50($s0)
    ctx->pc = 0x7ea4acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 4));
    // 0x7ea4b0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7ea4b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7ea4b4: 0xa600004a  sh          $zero, 0x4A($s0)
    ctx->pc = 0x7ea4b4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 74), (uint16_t)GPR_U32(ctx, 0));
    // 0x7ea4b8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7ea4b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7ea4bc: 0xac530004  sw          $s3, 0x4($v0)
    ctx->pc = 0x7ea4bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 19));
    // 0x7ea4c0: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x7ea4c0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 28), GPR_U32(ctx, 0));
    // 0x7ea4c4: 0xac400084  sw          $zero, 0x84($v0)
    ctx->pc = 0x7ea4c4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 132), GPR_U32(ctx, 0));
    // 0x7ea4c8: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x7ea4c8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
    // 0x7ea4cc: 0xac400080  sw          $zero, 0x80($v0)
    ctx->pc = 0x7ea4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 128), GPR_U32(ctx, 0));
    // 0x7ea4d0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x7ea4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x7ea4d4: 0xac40008c  sw          $zero, 0x8C($v0)
    ctx->pc = 0x7ea4d4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 140), GPR_U32(ctx, 0));
    // 0x7ea4d8: 0xc20a3e2  jal         func_828F88
    ctx->pc = 0x7EA4D8u;
    SET_GPR_U32(ctx, 31, 0x7EA4E0u);
    ctx->pc = 0x7EA4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA4D8u;
    // 0x7ea4dc: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828F88u, 0x7EA4D8u, 0x7EA4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA4E0u;
label_7ea4e0:
    // 0x7ea4e0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7ea4e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea4e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7ea4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea4e8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ea4e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ea4ec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ea4ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ea4f0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ea4f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ea4f4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ea4f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ea4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ea4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea4fc: 0xa3831f70  sb          $v1, 0x1F70($gp)
    ctx->pc = 0x7ea4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8048), (uint8_t)GPR_U32(ctx, 3));
    // 0x7ea500: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA500u;
        // 0x7ea504: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA508u;
}
