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

// Function: sub_005D5920
// Address: 0x5d5920 - 0x5d5a50
void sub_005D5920_0x5d5920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005D5920_0x5d5920");
#endif

    switch (ctx->pc) {
        case 0x5d595cu: goto label_5d595c;
        case 0x5d5968u: goto label_5d5968;
        case 0x5d597cu: goto label_5d597c;
        case 0x5d5990u: goto label_5d5990;
        case 0x5d59b0u: goto label_5d59b0;
        case 0x5d5a30u: goto label_5d5a30;
        default: break;
    }

    ctx->pc = 0x5d5920u;

    // 0x5d5920: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5d5920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5d5924: 0x3c08636c  lui         $t0, 0x636C
    ctx->pc = 0x5d5924u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25452 << 16));
    // 0x5d5928: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x5d5928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x5d592c: 0x24060088  addiu       $a2, $zero, 0x88
    ctx->pc = 0x5d592cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 136));
    // 0x5d5930: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x5d5930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x5d5934: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5d5934u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5938: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5d5938u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d593c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x5d593cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x5d5940: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x5d5940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x5d5944: 0x278599b4  addiu       $a1, $gp, -0x664C
    ctx->pc = 0x5d5944u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941108));
    // 0x5d5948: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5d5948u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5d594c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5d594cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5950: 0x3508636b  ori         $t0, $t0, 0x636B
    ctx->pc = 0x5d5950u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)25451);
    // 0x5d5954: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5D5954u;
    SET_GPR_U32(ctx, 31, 0x5D595Cu);
    ctx->pc = 0x5D5958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5954u;
    // 0x5d5958: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5D5954u, 0x5D595Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D595Cu;
label_5d595c:
    // 0x5d595c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5d595cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d5960: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5D5960u;
    SET_GPR_U32(ctx, 31, 0x5D5968u);
    ctx->pc = 0x5D5964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5960u;
    // 0x5d5964: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5D5960u, 0x5D5968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5968u;
label_5d5968:
    // 0x5d5968: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d5968u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d596c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x5d596cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x5d5970: 0xae000080  sw          $zero, 0x80($s0)
    ctx->pc = 0x5d5970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 128), GPR_U32(ctx, 0));
    // 0x5d5974: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5D5974u;
    SET_GPR_U32(ctx, 31, 0x5D597Cu);
    ctx->pc = 0x5D5978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5974u;
    // 0x5d5978: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D5974u, 0x5D597Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D597Cu;
label_5d597c:
    // 0x5d597c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x5d597cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5d5980: 0x10430007  beq         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D5980u;
    {
        const bool branch_taken_0x5d5980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5D5984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5980u;
        // 0x5d5984: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5980) {
            ctx->pc = 0x5D59A0u;
            goto label_5d59a0;
        }
    }
    ctx->pc = 0x5D5988u;
    // 0x5d5988: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5D5988u;
    SET_GPR_U32(ctx, 31, 0x5D5990u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5D5988u, 0x5D5990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5990u;
label_5d5990:
    // 0x5d5990: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x5d5990u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5d5994: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x5D5994u;
    {
        const bool branch_taken_0x5d5994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5D5998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5994u;
        // 0x5d5998: 0x93a30000  lbu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5d5994) {
            ctx->pc = 0x5D59B4u;
            goto label_5d59b4;
        }
    }
    ctx->pc = 0x5D599Cu;
    // 0x5d599c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x5d599cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_5d59a0:
    // 0x5d59a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d59a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d59a4: 0x24a5ced0  addiu       $a1, $a1, -0x3130
    ctx->pc = 0x5d59a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954704));
    // 0x5d59a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x5D59A8u;
    SET_GPR_U32(ctx, 31, 0x5D59B0u);
    ctx->pc = 0x5D59ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D59A8u;
    // 0x5d59ac: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x5D59A8u, 0x5D59B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D59B0u;
label_5d59b0:
    // 0x5d59b0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x5d59b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_5d59b4:
    // 0x5d59b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5d59b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5d59b8: 0x54620002  bnel        $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5D59B8u;
    {
        const bool branch_taken_0x5d59b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5d59b8) {
            ctx->pc = 0x5D59BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5D59B8u;
            // 0x5d59bc: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5D59C4u;
            goto label_5d59c4;
        }
    }
    ctx->pc = 0x5D59C0u;
    // 0x5d59c0: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x5d59c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
label_5d59c4:
    // 0x5d59c4: 0xae120070  sw          $s2, 0x70($s0)
    ctx->pc = 0x5d59c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 112), GPR_U32(ctx, 18));
    // 0x5d59c8: 0xae110068  sw          $s1, 0x68($s0)
    ctx->pc = 0x5d59c8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 104), GPR_U32(ctx, 17));
    // 0x5d59cc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5d59ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d59d0: 0xae120024  sw          $s2, 0x24($s0)
    ctx->pc = 0x5d59d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 18));
    // 0x5d59d4: 0xae120028  sw          $s2, 0x28($s0)
    ctx->pc = 0x5d59d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 18));
    // 0x5d59d8: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x5d59d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x5d59dc: 0xae110020  sw          $s1, 0x20($s0)
    ctx->pc = 0x5d59dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 17));
    // 0x5d59e0: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x5d59e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
    // 0x5d59e4: 0xae110008  sw          $s1, 0x8($s0)
    ctx->pc = 0x5d59e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    // 0x5d59e8: 0xae110044  sw          $s1, 0x44($s0)
    ctx->pc = 0x5d59e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 17));
    // 0x5d59ec: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x5d59ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
    // 0x5d59f0: 0xae11005c  sw          $s1, 0x5C($s0)
    ctx->pc = 0x5d59f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 17));
    // 0x5d59f4: 0xae110050  sw          $s1, 0x50($s0)
    ctx->pc = 0x5d59f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 17));
    // 0x5d59f8: 0xae12006c  sw          $s2, 0x6C($s0)
    ctx->pc = 0x5d59f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 18));
    // 0x5d59fc: 0xae110074  sw          $s1, 0x74($s0)
    ctx->pc = 0x5d59fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 17));
    // 0x5d5a00: 0xae000084  sw          $zero, 0x84($s0)
    ctx->pc = 0x5d5a00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 0));
    // 0x5d5a04: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x5d5a04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x5d5a08: 0xae000034  sw          $zero, 0x34($s0)
    ctx->pc = 0x5d5a08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 0));
    // 0x5d5a0c: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x5d5a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
    // 0x5d5a10: 0xae000064  sw          $zero, 0x64($s0)
    ctx->pc = 0x5d5a10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 0));
    // 0x5d5a14: 0xae020058  sw          $v0, 0x58($s0)
    ctx->pc = 0x5d5a14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    // 0x5d5a18: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5d5a18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x5d5a1c: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x5d5a1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x5d5a20: 0xae02003c  sw          $v0, 0x3C($s0)
    ctx->pc = 0x5d5a20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
    // 0x5d5a24: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x5d5a24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x5d5a28: 0xc206862  jal         func_81A188
    ctx->pc = 0x5D5A28u;
    SET_GPR_U32(ctx, 31, 0x5D5A30u);
    ctx->pc = 0x5D5A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D5A28u;
    // 0x5d5a2c: 0xae020054  sw          $v0, 0x54($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5D5A28u, 0x5D5A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D5A30u;
label_5d5a30:
    // 0x5d5a30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x5d5a30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5d5a34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x5d5a34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5d5a38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x5d5a38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5d5a3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x5d5a3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d5a40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5d5a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d5a44: 0x3e00008  jr          $ra
    ctx->pc = 0x5D5A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D5A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D5A44u;
        // 0x5d5a48: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D5A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D5A4Cu;
    // 0x5d5a4c: 0x0  nop
    ctx->pc = 0x5d5a4cu;
    // NOP
}
