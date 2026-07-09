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

// Function: sub_005A0898
// Address: 0x5a0898 - 0x5a09b0
void sub_005A0898_0x5a0898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0898_0x5a0898");
#endif

    switch (ctx->pc) {
        case 0x5a08d4u: goto label_5a08d4;
        case 0x5a08e4u: goto label_5a08e4;
        case 0x5a0908u: goto label_5a0908;
        case 0x5a0930u: goto label_5a0930;
        case 0x5a0938u: goto label_5a0938;
        case 0x5a0984u: goto label_5a0984;
        default: break;
    }

    ctx->pc = 0x5a0898u;

    // 0x5a0898: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5a0898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5a089c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a089cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a08a0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5a08a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5a08a4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5a08a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5a08a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a08a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a08ac: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5a08acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5a08b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5a08b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a08b4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5a08b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5a08b8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5a08b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5a08bc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5a08bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5a08c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5a08c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5a08c4: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5a08c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5a08c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5a08c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5a08cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5A08CCu;
    SET_GPR_U32(ctx, 31, 0x5A08D4u);
    ctx->pc = 0x5A08D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A08CCu;
    // 0x5a08d0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5A08CCu, 0x5A08D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A08D4u;
label_5a08d4:
    // 0x5a08d4: 0x24020053  addiu       $v0, $zero, 0x53
    ctx->pc = 0x5a08d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    // 0x5a08d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5a08d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a08dc: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x5A08DCu;
    SET_GPR_U32(ctx, 31, 0x5A08E4u);
    ctx->pc = 0x5A08E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A08DCu;
    // 0x5a08e0: 0xa3a20000  sb          $v0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x5A08DCu, 0x5A08E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A08E4u;
label_5a08e4:
    // 0x5a08e4: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5a08e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5a08e8: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A08E8u;
    {
        const bool branch_taken_0x5a08e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5A08ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A08E8u;
        // 0x5a08ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a08e8) {
            ctx->pc = 0x5A0900u;
            goto label_5a0900;
        }
    }
    ctx->pc = 0x5A08F0u;
    // 0x5a08f0: 0x24030012  addiu       $v1, $zero, 0x12
    ctx->pc = 0x5a08f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5a08f4: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5a08f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5a08f8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5a08f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a08fc: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x5a08fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
label_5a0900:
    // 0x5a0900: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5A0900u;
    SET_GPR_U32(ctx, 31, 0x5A0908u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5A0900u, 0x5A0908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0908u;
label_5a0908:
    // 0x5a0908: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A0908u;
    {
        const bool branch_taken_0x5a0908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a0908) {
            ctx->pc = 0x5A096Cu;
            goto label_5a096c;
        }
    }
    ctx->pc = 0x5A0910u;
    // 0x5a0910: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5a0910u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
    // 0x5a0914: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5A0914u;
    {
        const bool branch_taken_0x5a0914 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A0918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0914u;
        // 0x5a0918: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0914) {
            ctx->pc = 0x5A096Cu;
            goto label_5a096c;
        }
    }
    ctx->pc = 0x5A091Cu;
    // 0x5a091c: 0x24160007  addiu       $s6, $zero, 0x7
    ctx->pc = 0x5a091cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5a0920: 0x24150018  addiu       $s5, $zero, 0x18
    ctx->pc = 0x5a0920u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5a0924: 0x24140012  addiu       $s4, $zero, 0x12
    ctx->pc = 0x5a0924u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x5a0928: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x5a0928u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a092c: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5a092cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
label_5a0930:
    // 0x5a0930: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A0930u;
    SET_GPR_U32(ctx, 31, 0x5A0938u);
    ctx->pc = 0x5A0934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0930u;
    // 0x5a0934: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A0930u, 0x5A0938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0938u;
label_5a0938:
    // 0x5a0938: 0x90420b30  lbu         $v0, 0xB30($v0)
    ctx->pc = 0x5a0938u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5a093c: 0x50560004  beql        $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A093Cu;
    {
        const bool branch_taken_0x5a093c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x5a093c) {
            ctx->pc = 0x5A0940u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A093Cu;
            // 0x5a0940: 0xa3b00001  sb          $s0, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0950u;
            goto label_5a0950;
        }
    }
    ctx->pc = 0x5A0944u;
    // 0x5a0944: 0x54550006  bnel        $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A0944u;
    {
        const bool branch_taken_0x5a0944 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5a0944) {
            ctx->pc = 0x5A0948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0944u;
            // 0x5a0948: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0960u;
            goto label_5a0960;
        }
    }
    ctx->pc = 0x5A094Cu;
    // 0x5a094c: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x5a094cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
label_5a0950:
    // 0x5a0950: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5a0950u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0954: 0xa3b40002  sb          $s4, 0x2($sp)
    ctx->pc = 0x5a0954u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 20));
    // 0x5a0958: 0xa3b30003  sb          $s3, 0x3($sp)
    ctx->pc = 0x5a0958u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 19));
    // 0x5a095c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5a095cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_5a0960:
    // 0x5a0960: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x5a0960u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a0964: 0x5440fff2  bnel        $v0, $zero, . + 4 + (-0xE << 2)
    ctx->pc = 0x5A0964u;
    {
        const bool branch_taken_0x5a0964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a0964) {
            ctx->pc = 0x5A0968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0964u;
            // 0x5a0968: 0x92240001  lbu         $a0, 0x1($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0930u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a0930;
        }
    }
    ctx->pc = 0x5A096Cu;
label_5a096c:
    // 0x5a096c: 0x12400005  beqz        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A096Cu;
    {
        const bool branch_taken_0x5a096c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A096Cu;
        // 0x5a0970: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a096c) {
            ctx->pc = 0x5A0984u;
            goto label_5a0984;
        }
    }
    ctx->pc = 0x5A0974u;
    // 0x5a0974: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5a0974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5a0978: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5a0978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a097c: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5A097Cu;
    SET_GPR_U32(ctx, 31, 0x5A0984u);
    ctx->pc = 0x5A0980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A097Cu;
    // 0x5a0980: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5A097Cu, 0x5A0984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0984u;
label_5a0984:
    // 0x5a0984: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5a0984u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a0988: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5a0988u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a098c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5a098cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a0990: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5a0990u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a0994: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5a0994u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a0998: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5a0998u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a099c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5a099cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a09a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a09a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a09a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A09A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A09A4u;
        // 0x5a09a8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A09A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A09ACu;
    // 0x5a09ac: 0x0  nop
    ctx->pc = 0x5a09acu;
    // NOP
}
