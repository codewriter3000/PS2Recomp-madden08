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

// Function: FUN_002b7900
// Address: 0x2b7900 - 0x2b79f0
void FUN_002b7900_0x2b7900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7900_0x2b7900");
#endif

    switch (ctx->pc) {
        case 0x2b793cu: goto label_2b793c;
        case 0x2b795cu: goto label_2b795c;
        case 0x2b797cu: goto label_2b797c;
        case 0x2b79a0u: goto label_2b79a0;
        default: break;
    }

    ctx->pc = 0x2b7900u;

    // 0x2b7900: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b7900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b7904: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7904u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7908: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2b7908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2b790c: 0x24a53638  addiu       $a1, $a1, 0x3638
    ctx->pc = 0x2b790cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13880));
    // 0x2b7910: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2b7910u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7914: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b7914u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b7918: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2b7918u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2b791c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b791cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7920: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2b7920u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2b7924: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b7924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7928: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2b7928u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b792c: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x2b792cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b7930: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b7930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b7934: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7934u;
    SET_GPR_U32(ctx, 31, 0x2B793Cu);
    ctx->pc = 0x2B7938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7934u;
    // 0x2b7938: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7934u, 0x2B793Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B793Cu;
label_2b793c:
    // 0x2b793c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2B793Cu;
    {
        const bool branch_taken_0x2b793c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B793Cu;
        // 0x2b7940: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b793c) {
            ctx->pc = 0x2B79DCu;
            goto label_2b79dc;
        }
    }
    ctx->pc = 0x2B7944u;
    // 0x2b7944: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7944u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7948: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b794c: 0x24a53700  addiu       $a1, $a1, 0x3700
    ctx->pc = 0x2b794cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14080));
    // 0x2b7950: 0x37a60001  ori         $a2, $sp, 0x1
    ctx->pc = 0x2b7950u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x2b7954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7954u;
    SET_GPR_U32(ctx, 31, 0x2B795Cu);
    ctx->pc = 0x2B7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7954u;
    // 0x2b7958: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7954u, 0x2B795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B795Cu;
label_2b795c:
    // 0x2b795c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2B795Cu;
    {
        const bool branch_taken_0x2b795c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B795Cu;
        // 0x2b7960: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b795c) {
            ctx->pc = 0x2B79DCu;
            goto label_2b79dc;
        }
    }
    ctx->pc = 0x2B7964u;
    // 0x2b7964: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7964u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7968: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b796c: 0x24a53738  addiu       $a1, $a1, 0x3738
    ctx->pc = 0x2b796cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14136));
    // 0x2b7970: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2b7970u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b7974: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7974u;
    SET_GPR_U32(ctx, 31, 0x2B797Cu);
    ctx->pc = 0x2B7978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7974u;
    // 0x2b7978: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7974u, 0x2B797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B797Cu;
label_2b797c:
    // 0x2b797c: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B797Cu;
    {
        const bool branch_taken_0x2b797c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B7980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B797Cu;
        // 0x2b7980: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b797c) {
            ctx->pc = 0x2B79DCu;
            goto label_2b79dc;
        }
    }
    ctx->pc = 0x2B7984u;
    // 0x2b7984: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7984u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7988: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b7988u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b798c: 0x24a53770  addiu       $a1, $a1, 0x3770
    ctx->pc = 0x2b798cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14192));
    // 0x2b7990: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7994: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x2b7994u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2b7998: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7998u;
    SET_GPR_U32(ctx, 31, 0x2B79A0u);
    ctx->pc = 0x2B799Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7998u;
    // 0x2b799c: 0x37a7000c  ori         $a3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7998u, 0x2B79A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B79A0u;
label_2b79a0:
    // 0x2b79a0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2B79A0u;
    {
        const bool branch_taken_0x2b79a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B79A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B79A0u;
        // 0x2b79a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b79a0) {
            ctx->pc = 0x2B79DCu;
            goto label_2b79dc;
        }
    }
    ctx->pc = 0x2B79A8u;
    // 0x2b79a8: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x2b79a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x2b79ac: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2B79ACu;
    {
        const bool branch_taken_0x2b79ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B79B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B79ACu;
        // 0x2b79b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b79ac) {
            ctx->pc = 0x2B79E0u;
            goto label_2b79e0;
        }
    }
    ctx->pc = 0x2B79B4u;
    // 0x2b79b4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2b79b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b79b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2B79B8u;
    {
        const bool branch_taken_0x2b79b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B79BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B79B8u;
        // 0x2b79bc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b79b8) {
            ctx->pc = 0x2B79E4u;
            goto label_2b79e4;
        }
    }
    ctx->pc = 0x2B79C0u;
    // 0x2b79c0: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x2b79c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b79c4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2b79c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2b79c8: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x2b79c8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x2b79cc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B79CCu;
    {
        const bool branch_taken_0x2b79cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B79D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B79CCu;
        // 0x2b79d0: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b79cc) {
            ctx->pc = 0x2B79E4u;
            goto label_2b79e4;
        }
    }
    ctx->pc = 0x2B79D4u;
    // 0x2b79d4: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x2b79d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b79d8: 0x2c430001  sltiu       $v1, $v0, 0x1
    ctx->pc = 0x2b79d8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2b79dc:
    // 0x2b79dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2b79dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2b79e0:
    // 0x2b79e0: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x2b79e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_2b79e4:
    // 0x2b79e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b79e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b79e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2B79E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B79E8u;
        // 0x2b79ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B79E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B79F0u;
}
