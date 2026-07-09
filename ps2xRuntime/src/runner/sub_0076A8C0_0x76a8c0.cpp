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

// Function: sub_0076A8C0
// Address: 0x76a8c0 - 0x76a9c8
void sub_0076A8C0_0x76a8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076A8C0_0x76a8c0");
#endif

    switch (ctx->pc) {
        case 0x76a8ecu: goto label_76a8ec;
        case 0x76a904u: goto label_76a904;
        case 0x76a918u: goto label_76a918;
        case 0x76a948u: goto label_76a948;
        case 0x76a954u: goto label_76a954;
        case 0x76a95cu: goto label_76a95c;
        case 0x76a978u: goto label_76a978;
        case 0x76a990u: goto label_76a990;
        case 0x76a998u: goto label_76a998;
        default: break;
    }

    ctx->pc = 0x76a8c0u;

    // 0x76a8c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x76a8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76a8c4: 0x24040780  addiu       $a0, $zero, 0x780
    ctx->pc = 0x76a8c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1920));
    // 0x76a8c8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x76a8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x76a8cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76a8ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a8d0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76a8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x76a8d4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76a8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a8d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x76a8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x76a8dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x76a8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x76a8e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76a8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76a8e4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x76A8E4u;
    SET_GPR_U32(ctx, 31, 0x76A8ECu);
    ctx->pc = 0x76A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A8E4u;
    // 0x76a8e8: 0x3c130094  lui         $s3, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x76A8E4u, 0x76A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A8ECu;
label_76a8ec:
    // 0x76a8ec: 0x24050780  addiu       $a1, $zero, 0x780
    ctx->pc = 0x76a8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1920));
    // 0x76a8f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76a8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a8f4: 0xaf82d268  sw          $v0, -0x2D98($gp)
    ctx->pc = 0x76a8f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294955624), GPR_U32(ctx, 2));
    // 0x76a8f8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x76a8f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a8fc: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x76A8FCu;
    SET_GPR_U32(ctx, 31, 0x76A904u);
    ctx->pc = 0x76A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A8FCu;
    // 0x76a900: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x76A8FCu, 0x76A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A904u;
label_76a904:
    // 0x76a904: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x76a904u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x76a908: 0x8f84d268  lw          $a0, -0x2D98($gp)
    ctx->pc = 0x76a908u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955624)));
    // 0x76a90c: 0x2463d0d0  addiu       $v1, $v1, -0x2F30
    ctx->pc = 0x76a90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955216));
    // 0x76a910: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76a910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a914: 0x0  nop
    ctx->pc = 0x76a914u;
    // NOP
label_76a918:
    // 0x76a918: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x76a918u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x76a91c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x76a91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x76a920: 0x24630004  addiu       $v1, $v1, 0x4
    ctx->pc = 0x76a920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
    // 0x76a924: 0x2ca20060  sltiu       $v0, $a1, 0x60
    ctx->pc = 0x76a924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)96) ? 1 : 0);
    // 0x76a928: 0x0  nop
    ctx->pc = 0x76a928u;
    // NOP
    // 0x76a92c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76A92Cu;
    {
        const bool branch_taken_0x76a92c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A92Cu;
        // 0x76a930: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a92c) {
            ctx->pc = 0x76A918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76a918;
        }
    }
    ctx->pc = 0x76A934u;
    // 0x76a934: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x76a934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x76a938: 0x2791d260  addiu       $s1, $gp, -0x2DA0
    ctx->pc = 0x76a938u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955616));
    // 0x76a93c: 0x2450d250  addiu       $s0, $v0, -0x2DB0
    ctx->pc = 0x76a93cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955600));
    // 0x76a940: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x76a940u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a944: 0x0  nop
    ctx->pc = 0x76a944u;
    // NOP
label_76a948:
    // 0x76a948: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76a948u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a94c: 0xc1d4cee  jal         func_7533B8
    ctx->pc = 0x76A94Cu;
    SET_GPR_U32(ctx, 31, 0x76A954u);
    ctx->pc = 0x76A950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A94Cu;
    // 0x76a950: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7533B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7533B8u, 0x76A94Cu, 0x76A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A954u;
label_76a954:
    // 0x76a954: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x76A954u;
    SET_GPR_U32(ctx, 31, 0x76A95Cu);
    ctx->pc = 0x76A958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A954u;
    // 0x76a958: 0x26648548  addiu       $a0, $s3, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x76A954u, 0x76A95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A95Cu;
label_76a95c:
    // 0x76a95c: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x76a95cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x76a960: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76a960u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a964: 0x8f88d25c  lw          $t0, -0x2DA4($gp)
    ctx->pc = 0x76a964u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294955612)));
    // 0x76a968: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x76a968u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76a96c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x76a96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x76a970: 0xc1d4cc6  jal         func_753318
    ctx->pc = 0x76A970u;
    SET_GPR_U32(ctx, 31, 0x76A978u);
    ctx->pc = 0x76A974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76A970u;
    // 0x76a974: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753318u, 0x76A970u, 0x76A978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A978u;
label_76a978:
    // 0x76a978: 0x1240fff3  beqz        $s2, . + 4 + (-0xD << 2)
    ctx->pc = 0x76A978u;
    {
        const bool branch_taken_0x76a978 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76A97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A978u;
        // 0x76a97c: 0x26100040  addiu       $s0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a978) {
            ctx->pc = 0x76A948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76a948;
        }
    }
    ctx->pc = 0x76A980u;
    // 0x76a980: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x76a980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x76a984: 0xa780d266  sh          $zero, -0x2D9A($gp)
    ctx->pc = 0x76a984u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294955622), (uint16_t)GPR_U32(ctx, 0));
    // 0x76a988: 0xa382d26c  sb          $v0, -0x2D94($gp)
    ctx->pc = 0x76a988u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955628), (uint8_t)GPR_U32(ctx, 2));
    // 0x76a98c: 0xa382d264  sb          $v0, -0x2D9C($gp)
    ctx->pc = 0x76a98cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955620), (uint8_t)GPR_U32(ctx, 2));
label_76a990:
    // 0x76a990: 0xc1dabc6  jal         func_76AF18
    ctx->pc = 0x76A990u;
    SET_GPR_U32(ctx, 31, 0x76A998u);
    ctx->pc = 0x76AF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AF18u, 0x76A990u, 0x76A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76A998u;
label_76a998:
    // 0x76a998: 0x0  nop
    ctx->pc = 0x76a998u;
    // NOP
    // 0x76a99c: 0x0  nop
    ctx->pc = 0x76a99cu;
    // NOP
    // 0x76a9a0: 0x0  nop
    ctx->pc = 0x76a9a0u;
    // NOP
    // 0x76a9a4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76A9A4u;
    {
        const bool branch_taken_0x76a9a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A9A4u;
        // 0x76a9a8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76a9a4) {
            ctx->pc = 0x76A990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76a990;
        }
    }
    ctx->pc = 0x76A9ACu;
    // 0x76a9ac: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x76a9acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76a9b0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x76a9b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76a9b4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x76a9b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76a9b8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x76a9b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76a9bc: 0x3e00008  jr          $ra
    ctx->pc = 0x76A9BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76A9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76A9BCu;
        // 0x76a9c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76A9BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76A9C4u;
    // 0x76a9c4: 0x0  nop
    ctx->pc = 0x76a9c4u;
    // NOP
}
