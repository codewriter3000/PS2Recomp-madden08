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

// Function: sub_0025C390
// Address: 0x25c390 - 0x25c460
void sub_0025C390_0x25c390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025C390_0x25c390");
#endif

    switch (ctx->pc) {
        case 0x25c3c4u: goto label_25c3c4;
        case 0x25c43cu: goto label_25c43c;
        default: break;
    }

    ctx->pc = 0x25c390u;

    // 0x25c390: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25c390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25c394: 0x8f84e8cc  lw          $a0, -0x1734($gp)
    ctx->pc = 0x25c394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c398: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25c398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25c39c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25c39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25c3a0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x25c3a0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x25c3a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x25c3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x25c3a8: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x25c3a8u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x25c3ac: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x25c3acu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x25c3b0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x25c3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x25c3b4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x25C3B4u;
    {
        const bool branch_taken_0x25c3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25C3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C3B4u;
        // 0x25c3b8: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25c3b4) {
            ctx->pc = 0x25C3C4u;
            goto label_25c3c4;
        }
    }
    ctx->pc = 0x25C3BCu;
    // 0x25c3bc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x25C3BCu;
    SET_GPR_U32(ctx, 31, 0x25C3C4u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x25C3BCu, 0x25C3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C3C4u;
label_25c3c4:
    // 0x25c3c4: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25c3c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c3c8: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x25c3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x25c3cc: 0x3c0b534f  lui         $t3, 0x534F
    ctx->pc = 0x25c3ccu;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)21327 << 16));
    // 0x25c3d0: 0x3c094449  lui         $t1, 0x4449
    ctx->pc = 0x25c3d0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)17481 << 16));
    // 0x25c3d4: 0x8c670018  lw          $a3, 0x18($v1)
    ctx->pc = 0x25c3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x25c3d8: 0x356b5050  ori         $t3, $t3, 0x5050
    ctx->pc = 0x25c3d8u;
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 11) | (uint64_t)(uint16_t)20560);
    // 0x25c3dc: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x25c3dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x25c3e0: 0x2408001f  addiu       $t0, $zero, 0x1F
    ctx->pc = 0x25c3e0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x25c3e4: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x25c3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x25c3e8: 0x47102a  slt         $v0, $v0, $a3
    ctx->pc = 0x25c3e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x25c3ec: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x25c3ecu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x25c3f0: 0x222580b  movn        $t3, $s1, $v0
    ctx->pc = 0x25c3f0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 11, GPR_VEC(ctx, 17));
    // 0x25c3f4: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x25c3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    // 0x25c3f8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x25c3f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25c3fc: 0x8c640010  lw          $a0, 0x10($v1)
    ctx->pc = 0x25c3fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x25c400: 0x35294754  ori         $t1, $t1, 0x4754
    ctx->pc = 0x25c400u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)18260);
    // 0x25c404: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x25c404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x25c408: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x25c408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25c40c: 0x104402a  slt         $t0, $t0, $a0
    ctx->pc = 0x25c40cu;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x25c410: 0x24a564f0  addiu       $a1, $a1, 0x64F0
    ctx->pc = 0x25c410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25840));
    // 0x25c414: 0x8c670024  lw          $a3, 0x24($v1)
    ctx->pc = 0x25c414u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x25c418: 0x208480b  movn        $t1, $s0, $t0
    ctx->pc = 0x25c418u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 16));
    // 0x25c41c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x25c41cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x25c420: 0x240803f1  addiu       $t0, $zero, 0x3F1
    ctx->pc = 0x25c420u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x25c424: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x25c424u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x25c428: 0x8c620028  lw          $v0, 0x28($v1)
    ctx->pc = 0x25c428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x25c42c: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x25c42cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x25c430: 0x8cc70020  lw          $a3, 0x20($a2)
    ctx->pc = 0x25c430u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x25c434: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25C434u;
    SET_GPR_U32(ctx, 31, 0x25C43Cu);
    ctx->pc = 0x25C438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25C434u;
    // 0x25c438: 0x8cca0010  lw          $t2, 0x10($a2) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25C434u, 0x25C43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25C43Cu;
label_25c43c:
    // 0x25c43c: 0x8f83e8cc  lw          $v1, -0x1734($gp)
    ctx->pc = 0x25c43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294961356)));
    // 0x25c440: 0x97a20020  lhu         $v0, 0x20($sp)
    ctx->pc = 0x25c440u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25c444: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25c444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25c448: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25c448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25c44c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25c44cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25c450: 0xac62001c  sw          $v0, 0x1C($v1)
    ctx->pc = 0x25c450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 28), GPR_U32(ctx, 2));
    // 0x25c454: 0x3e00008  jr          $ra
    ctx->pc = 0x25C454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25C458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25C454u;
        // 0x25c458: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25C454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25C45Cu;
    // 0x25c45c: 0x0  nop
    ctx->pc = 0x25c45cu;
    // NOP
}
