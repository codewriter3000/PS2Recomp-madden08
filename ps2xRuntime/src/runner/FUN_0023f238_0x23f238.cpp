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

// Function: FUN_0023f238
// Address: 0x23f238 - 0x23f2f8
void FUN_0023f238_0x23f238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023f238_0x23f238");
#endif

    switch (ctx->pc) {
        case 0x23f274u: goto label_23f274;
        case 0x23f28cu: goto label_23f28c;
        case 0x23f29cu: goto label_23f29c;
        case 0x23f2c0u: goto label_23f2c0;
        case 0x23f2c8u: goto label_23f2c8;
        case 0x23f2dcu: goto label_23f2dc;
        default: break;
    }

    ctx->pc = 0x23f238u;

    // 0x23f238: 0x27bdfe60  addiu       $sp, $sp, -0x1A0
    ctx->pc = 0x23f238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966880));
    // 0x23f23c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x23f23cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f240: 0x7fb20170  sq          $s2, 0x170($sp)
    ctx->pc = 0x23f240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 18));
    // 0x23f244: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f244u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f248: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x23f248u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x23f24c: 0x7fb00190  sq          $s0, 0x190($sp)
    ctx->pc = 0x23f24cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 16));
    // 0x23f250: 0x7fb10180  sq          $s1, 0x180($sp)
    ctx->pc = 0x23f250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 17));
    // 0x23f254: 0x27a60150  addiu       $a2, $sp, 0x150
    ctx->pc = 0x23f254u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 336));
    // 0x23f258: 0xffbf0160  sd          $ra, 0x160($sp)
    ctx->pc = 0x23f258u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 352), GPR_U64(ctx, 31));
    // 0x23f25c: 0x27a70154  addiu       $a3, $sp, 0x154
    ctx->pc = 0x23f25cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 340));
    // 0x23f260: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x23f260u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23f264: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f264u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f268: 0x24a5cfe0  addiu       $a1, $a1, -0x3020
    ctx->pc = 0x23f268u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954976));
    // 0x23f26c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F26Cu;
    SET_GPR_U32(ctx, 31, 0x23F274u);
    ctx->pc = 0x23F270u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F26Cu;
    // 0x23f270: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F26Cu, 0x23F274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F274u;
label_23f274:
    // 0x23f274: 0x8fa70150  lw          $a3, 0x150($sp)
    ctx->pc = 0x23f274u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x23f278: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f278u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f27c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f280: 0x24a5d050  addiu       $a1, $a1, -0x2FB0
    ctx->pc = 0x23f280u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955088));
    // 0x23f284: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x23F284u;
    SET_GPR_U32(ctx, 31, 0x23F28Cu);
    ctx->pc = 0x23F288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F284u;
    // 0x23f288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x23F284u, 0x23F28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F28Cu;
label_23f28c:
    // 0x23f28c: 0x27b00040  addiu       $s0, $sp, 0x40
    ctx->pc = 0x23f28cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23f290: 0x8fa40154  lw          $a0, 0x154($sp)
    ctx->pc = 0x23f290u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 340)));
    // 0x23f294: 0xc1a0eaa  jal         func_683AA8
    ctx->pc = 0x23F294u;
    SET_GPR_U32(ctx, 31, 0x23F29Cu);
    ctx->pc = 0x23F298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F294u;
    // 0x23f298: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683AA8u, 0x23F294u, 0x23F29Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F29Cu;
label_23f29c:
    // 0x23f29c: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x23f29cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x23f2a0: 0x83a80020  lb          $t0, 0x20($sp)
    ctx->pc = 0x23f2a0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23f2a4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23f2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x23f2a8: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x23f2a8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23f2acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x23f2b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2b4: 0x24a5d088  addiu       $a1, $a1, -0x2F78
    ctx->pc = 0x23f2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955144));
    // 0x23f2b8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23F2B8u;
    SET_GPR_U32(ctx, 31, 0x23F2C0u);
    ctx->pc = 0x23F2BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2B8u;
    // 0x23f2bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23F2B8u, 0x23F2C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2C0u;
label_23f2c0:
    // 0x23f2c0: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x23F2C0u;
    SET_GPR_U32(ctx, 31, 0x23F2C8u);
    ctx->pc = 0x23F2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2C0u;
    // 0x23f2c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x23F2C0u, 0x23F2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2C8u;
label_23f2c8:
    // 0x23f2c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23f2c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23f2ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f2d0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x23f2d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23f2d4: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x23F2D4u;
    SET_GPR_U32(ctx, 31, 0x23F2DCu);
    ctx->pc = 0x23F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23F2D4u;
    // 0x23f2d8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x23F2D4u, 0x23F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23F2DCu;
label_23f2dc:
    // 0x23f2dc: 0x7bb00190  lq          $s0, 0x190($sp)
    ctx->pc = 0x23f2dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x23f2e0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x23f2e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23f2e4: 0x7bb10180  lq          $s1, 0x180($sp)
    ctx->pc = 0x23f2e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x23f2e8: 0x7bb20170  lq          $s2, 0x170($sp)
    ctx->pc = 0x23f2e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x23f2ec: 0xdfbf0160  ld          $ra, 0x160($sp)
    ctx->pc = 0x23f2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x23f2f0: 0x3e00008  jr          $ra
    ctx->pc = 0x23F2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23F2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23F2F0u;
        // 0x23f2f4: 0x27bd01a0  addiu       $sp, $sp, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23F2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23F2F8u;
}
