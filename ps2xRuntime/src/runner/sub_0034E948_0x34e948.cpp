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

// Function: sub_0034E948
// Address: 0x34e948 - 0x34eb80
void sub_0034E948_0x34e948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034E948_0x34e948");
#endif

    switch (ctx->pc) {
        case 0x34e948u: goto label_34e948;
        case 0x34e94cu: goto label_34e94c;
        case 0x34e950u: goto label_34e950;
        case 0x34e954u: goto label_34e954;
        case 0x34e958u: goto label_34e958;
        case 0x34e95cu: goto label_34e95c;
        case 0x34e960u: goto label_34e960;
        case 0x34e964u: goto label_34e964;
        case 0x34e968u: goto label_34e968;
        case 0x34e96cu: goto label_34e96c;
        case 0x34e970u: goto label_34e970;
        case 0x34e974u: goto label_34e974;
        case 0x34e978u: goto label_34e978;
        case 0x34e97cu: goto label_34e97c;
        case 0x34e980u: goto label_34e980;
        case 0x34e984u: goto label_34e984;
        case 0x34e988u: goto label_34e988;
        case 0x34e98cu: goto label_34e98c;
        case 0x34e990u: goto label_34e990;
        case 0x34e994u: goto label_34e994;
        case 0x34e998u: goto label_34e998;
        case 0x34e99cu: goto label_34e99c;
        case 0x34e9a0u: goto label_34e9a0;
        case 0x34e9a4u: goto label_34e9a4;
        case 0x34e9a8u: goto label_34e9a8;
        case 0x34e9acu: goto label_34e9ac;
        case 0x34e9b0u: goto label_34e9b0;
        case 0x34e9b4u: goto label_34e9b4;
        case 0x34e9b8u: goto label_34e9b8;
        case 0x34e9bcu: goto label_34e9bc;
        case 0x34e9c0u: goto label_34e9c0;
        case 0x34e9c4u: goto label_34e9c4;
        case 0x34e9c8u: goto label_34e9c8;
        case 0x34e9ccu: goto label_34e9cc;
        case 0x34e9d0u: goto label_34e9d0;
        case 0x34e9d4u: goto label_34e9d4;
        case 0x34e9d8u: goto label_34e9d8;
        case 0x34e9dcu: goto label_34e9dc;
        case 0x34e9e0u: goto label_34e9e0;
        case 0x34e9e4u: goto label_34e9e4;
        case 0x34e9e8u: goto label_34e9e8;
        case 0x34e9ecu: goto label_34e9ec;
        case 0x34e9f0u: goto label_34e9f0;
        case 0x34e9f4u: goto label_34e9f4;
        case 0x34e9f8u: goto label_34e9f8;
        case 0x34e9fcu: goto label_34e9fc;
        case 0x34ea00u: goto label_34ea00;
        case 0x34ea04u: goto label_34ea04;
        case 0x34ea08u: goto label_34ea08;
        case 0x34ea0cu: goto label_34ea0c;
        case 0x34ea10u: goto label_34ea10;
        case 0x34ea14u: goto label_34ea14;
        case 0x34ea18u: goto label_34ea18;
        case 0x34ea1cu: goto label_34ea1c;
        case 0x34ea20u: goto label_34ea20;
        case 0x34ea24u: goto label_34ea24;
        case 0x34ea28u: goto label_34ea28;
        case 0x34ea2cu: goto label_34ea2c;
        case 0x34ea30u: goto label_34ea30;
        case 0x34ea34u: goto label_34ea34;
        case 0x34ea38u: goto label_34ea38;
        case 0x34ea3cu: goto label_34ea3c;
        case 0x34ea40u: goto label_34ea40;
        case 0x34ea44u: goto label_34ea44;
        case 0x34ea48u: goto label_34ea48;
        case 0x34ea4cu: goto label_34ea4c;
        case 0x34ea50u: goto label_34ea50;
        case 0x34ea54u: goto label_34ea54;
        case 0x34ea58u: goto label_34ea58;
        case 0x34ea5cu: goto label_34ea5c;
        case 0x34ea60u: goto label_34ea60;
        case 0x34ea64u: goto label_34ea64;
        case 0x34ea68u: goto label_34ea68;
        case 0x34ea6cu: goto label_34ea6c;
        case 0x34ea70u: goto label_34ea70;
        case 0x34ea74u: goto label_34ea74;
        case 0x34ea78u: goto label_34ea78;
        case 0x34ea7cu: goto label_34ea7c;
        case 0x34ea80u: goto label_34ea80;
        case 0x34ea84u: goto label_34ea84;
        case 0x34ea88u: goto label_34ea88;
        case 0x34ea8cu: goto label_34ea8c;
        case 0x34ea90u: goto label_34ea90;
        case 0x34ea94u: goto label_34ea94;
        case 0x34ea98u: goto label_34ea98;
        case 0x34ea9cu: goto label_34ea9c;
        case 0x34eaa0u: goto label_34eaa0;
        case 0x34eaa4u: goto label_34eaa4;
        case 0x34eaa8u: goto label_34eaa8;
        case 0x34eaacu: goto label_34eaac;
        case 0x34eab0u: goto label_34eab0;
        case 0x34eab4u: goto label_34eab4;
        case 0x34eab8u: goto label_34eab8;
        case 0x34eabcu: goto label_34eabc;
        case 0x34eac0u: goto label_34eac0;
        case 0x34eac4u: goto label_34eac4;
        case 0x34eac8u: goto label_34eac8;
        case 0x34eaccu: goto label_34eacc;
        case 0x34ead0u: goto label_34ead0;
        case 0x34ead4u: goto label_34ead4;
        case 0x34ead8u: goto label_34ead8;
        case 0x34eadcu: goto label_34eadc;
        case 0x34eae0u: goto label_34eae0;
        case 0x34eae4u: goto label_34eae4;
        case 0x34eae8u: goto label_34eae8;
        case 0x34eaecu: goto label_34eaec;
        case 0x34eaf0u: goto label_34eaf0;
        case 0x34eaf4u: goto label_34eaf4;
        case 0x34eaf8u: goto label_34eaf8;
        case 0x34eafcu: goto label_34eafc;
        case 0x34eb00u: goto label_34eb00;
        case 0x34eb04u: goto label_34eb04;
        case 0x34eb08u: goto label_34eb08;
        case 0x34eb0cu: goto label_34eb0c;
        case 0x34eb10u: goto label_34eb10;
        case 0x34eb14u: goto label_34eb14;
        case 0x34eb18u: goto label_34eb18;
        case 0x34eb1cu: goto label_34eb1c;
        case 0x34eb20u: goto label_34eb20;
        case 0x34eb24u: goto label_34eb24;
        case 0x34eb28u: goto label_34eb28;
        case 0x34eb2cu: goto label_34eb2c;
        case 0x34eb30u: goto label_34eb30;
        case 0x34eb34u: goto label_34eb34;
        case 0x34eb38u: goto label_34eb38;
        case 0x34eb3cu: goto label_34eb3c;
        case 0x34eb40u: goto label_34eb40;
        case 0x34eb44u: goto label_34eb44;
        case 0x34eb48u: goto label_34eb48;
        case 0x34eb4cu: goto label_34eb4c;
        case 0x34eb50u: goto label_34eb50;
        case 0x34eb54u: goto label_34eb54;
        case 0x34eb58u: goto label_34eb58;
        case 0x34eb5cu: goto label_34eb5c;
        case 0x34eb60u: goto label_34eb60;
        case 0x34eb64u: goto label_34eb64;
        case 0x34eb68u: goto label_34eb68;
        case 0x34eb6cu: goto label_34eb6c;
        case 0x34eb70u: goto label_34eb70;
        case 0x34eb74u: goto label_34eb74;
        case 0x34eb78u: goto label_34eb78;
        case 0x34eb7cu: goto label_34eb7c;
        default: break;
    }

    ctx->pc = 0x34e948u;

label_34e948:
    // 0x34e948: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34e948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34e94c:
    // 0x34e94c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34e94cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34e950:
    // 0x34e950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e954:
    // 0x34e954: 0xc0dbe7e  jal         func_36F9F8
label_34e958:
    if (ctx->pc == 0x34E958u) {
        ctx->pc = 0x34E958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E954u;
        // 0x34e958: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E95Cu;
        goto label_34e95c;
    }
    ctx->pc = 0x34E954u;
    SET_GPR_U32(ctx, 31, 0x34E95Cu);
    ctx->pc = 0x34E958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E954u;
    // 0x34e958: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36F9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36F9F8u, 0x34E954u, 0x34E95Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E95Cu;
label_34e95c:
    // 0x34e95c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34e95cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34e960:
    // 0x34e960: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x34e960u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_34e964:
    // 0x34e964: 0x24638c90  addiu       $v1, $v1, -0x7370
    ctx->pc = 0x34e964u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937744));
label_34e968:
    // 0x34e968: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x34e968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_34e96c:
    // 0x34e96c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x34e96cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_34e970:
    // 0x34e970: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x34e970u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e974:
    // 0x34e974: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x34e974u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_34e978:
    // 0x34e978: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34e978u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34e97c:
    // 0x34e97c: 0xc115d5a  jal         func_457568
label_34e980:
    if (ctx->pc == 0x34E980u) {
        ctx->pc = 0x34E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E97Cu;
        // 0x34e980: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E984u;
        goto label_34e984;
    }
    ctx->pc = 0x34E97Cu;
    SET_GPR_U32(ctx, 31, 0x34E984u);
    ctx->pc = 0x34E980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E97Cu;
    // 0x34e980: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34E97Cu, 0x34E984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E984u;
label_34e984:
    // 0x34e984: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34e984u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34e988:
    // 0x34e988: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x34e988u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_34e98c:
    // 0x34e98c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34e98cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34e990:
    // 0x34e990: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34e990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34e994:
    // 0x34e994: 0x3e00008  jr          $ra
label_34e998:
    if (ctx->pc == 0x34E998u) {
        ctx->pc = 0x34E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E994u;
        // 0x34e998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E99Cu;
        goto label_34e99c;
    }
    ctx->pc = 0x34E994u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34E998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E994u;
        // 0x34e998: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E994u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34E99Cu;
label_34e99c:
    // 0x34e99c: 0x0  nop
    ctx->pc = 0x34e99cu;
    // NOP
label_34e9a0:
    // 0x34e9a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x34e9a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34e9a4:
    // 0x34e9a4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x34e9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34e9a8:
    // 0x34e9a8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34e9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_34e9ac:
    // 0x34e9ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x34e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_34e9b0:
    // 0x34e9b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34e9b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34e9b4:
    // 0x34e9b4: 0xc115ad6  jal         func_456B58
label_34e9b8:
    if (ctx->pc == 0x34E9B8u) {
        ctx->pc = 0x34E9BCu;
        goto label_34e9bc;
    }
    ctx->pc = 0x34E9B4u;
    SET_GPR_U32(ctx, 31, 0x34E9BCu);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34E9B4u, 0x34E9BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E9BCu;
label_34e9bc:
    // 0x34e9bc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34e9bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34e9c0:
    // 0x34e9c0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34e9c0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34e9c4:
    // 0x34e9c4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34e9c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34e9c8:
    // 0x34e9c8: 0xa0f809  jalr        $a1
label_34e9cc:
    if (ctx->pc == 0x34E9CCu) {
        ctx->pc = 0x34E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9C8u;
        // 0x34e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E9D0u;
        goto label_34e9d0;
    }
    ctx->pc = 0x34E9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E9D0u);
        ctx->pc = 0x34E9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9C8u;
        // 0x34e9cc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E9C8u, 0x34E9D0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E9D0u;
label_34e9d0:
    // 0x34e9d0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34e9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34e9d4:
    // 0x34e9d4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34e9d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34e9d8:
    // 0x34e9d8: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34e9d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34e9dc:
    // 0x34e9dc: 0xa0f809  jalr        $a1
label_34e9e0:
    if (ctx->pc == 0x34E9E0u) {
        ctx->pc = 0x34E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9DCu;
        // 0x34e9e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E9E4u;
        goto label_34e9e4;
    }
    ctx->pc = 0x34E9DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34E9E4u);
        ctx->pc = 0x34E9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9DCu;
        // 0x34e9e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34E9DCu, 0x34E9E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34E9E4u;
label_34e9e4:
    // 0x34e9e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34e9e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34e9e8:
    // 0x34e9e8: 0x12400016  beqz        $s2, . + 4 + (0x16 << 2)
label_34e9ec:
    if (ctx->pc == 0x34E9ECu) {
        ctx->pc = 0x34E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9E8u;
        // 0x34e9ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34E9F0u;
        goto label_34e9f0;
    }
    ctx->pc = 0x34E9E8u;
    {
        const bool branch_taken_0x34e9e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34E9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9E8u;
        // 0x34e9ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34e9e8) {
            ctx->pc = 0x34EA44u;
            goto label_34ea44;
        }
    }
    ctx->pc = 0x34E9F0u;
label_34e9f0:
    // 0x34e9f0: 0xc117a02  jal         func_45E808
label_34e9f4:
    if (ctx->pc == 0x34E9F4u) {
        ctx->pc = 0x34E9F8u;
        goto label_34e9f8;
    }
    ctx->pc = 0x34E9F0u;
    SET_GPR_U32(ctx, 31, 0x34E9F8u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34E9F0u, 0x34E9F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34E9F8u;
label_34e9f8:
    // 0x34e9f8: 0xc117170  jal         func_45C5C0
label_34e9fc:
    if (ctx->pc == 0x34E9FCu) {
        ctx->pc = 0x34E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34E9F8u;
        // 0x34e9fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA00u;
        goto label_34ea00;
    }
    ctx->pc = 0x34E9F8u;
    SET_GPR_U32(ctx, 31, 0x34EA00u);
    ctx->pc = 0x34E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34E9F8u;
    // 0x34e9fc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34E9F8u, 0x34EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA00u;
label_34ea00:
    // 0x34ea00: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34ea00u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ea04:
    // 0x34ea04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ea04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ea08:
    // 0x34ea08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ea08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ea0c:
    // 0x34ea0c: 0xc115ce6  jal         func_457398
label_34ea10:
    if (ctx->pc == 0x34EA10u) {
        ctx->pc = 0x34EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA0Cu;
        // 0x34ea10: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA14u;
        goto label_34ea14;
    }
    ctx->pc = 0x34EA0Cu;
    SET_GPR_U32(ctx, 31, 0x34EA14u);
    ctx->pc = 0x34EA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA0Cu;
    // 0x34ea10: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34EA0Cu, 0x34EA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA14u;
label_34ea14:
    // 0x34ea14: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34ea14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34ea18:
    // 0x34ea18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34ea18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ea1c:
    // 0x34ea1c: 0x84640090  lh          $a0, 0x90($v1)
    ctx->pc = 0x34ea1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 144)));
label_34ea20:
    // 0x34ea20: 0x8c620094  lw          $v0, 0x94($v1)
    ctx->pc = 0x34ea20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 148)));
label_34ea24:
    // 0x34ea24: 0x40f809  jalr        $v0
label_34ea28:
    if (ctx->pc == 0x34EA28u) {
        ctx->pc = 0x34EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA24u;
        // 0x34ea28: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA2Cu;
        goto label_34ea2c;
    }
    ctx->pc = 0x34EA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34EA2Cu);
        ctx->pc = 0x34EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA24u;
        // 0x34ea28: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EA24u, 0x34EA2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EA2Cu;
label_34ea2c:
    // 0x34ea2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34ea2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34ea30:
    // 0x34ea30: 0xc0d3b66  jal         func_34ED98
label_34ea34:
    if (ctx->pc == 0x34EA34u) {
        ctx->pc = 0x34EA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA30u;
        // 0x34ea34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA38u;
        goto label_34ea38;
    }
    ctx->pc = 0x34EA30u;
    SET_GPR_U32(ctx, 31, 0x34EA38u);
    ctx->pc = 0x34EA34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA30u;
    // 0x34ea34: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34ED98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34ED98u, 0x34EA30u, 0x34EA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA38u;
label_34ea38:
    // 0x34ea38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ea38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ea3c:
    // 0x34ea3c: 0xc117a4c  jal         func_45E930
label_34ea40:
    if (ctx->pc == 0x34EA40u) {
        ctx->pc = 0x34EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA3Cu;
        // 0x34ea40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA44u;
        goto label_34ea44;
    }
    ctx->pc = 0x34EA3Cu;
    SET_GPR_U32(ctx, 31, 0x34EA44u);
    ctx->pc = 0x34EA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA3Cu;
    // 0x34ea40: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34EA3Cu, 0x34EA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA44u;
label_34ea44:
    // 0x34ea44: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x34ea44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34ea48:
    // 0x34ea48: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x34ea48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ea4c:
    // 0x34ea4c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x34ea4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ea50:
    // 0x34ea50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ea50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ea54:
    // 0x34ea54: 0x3e00008  jr          $ra
label_34ea58:
    if (ctx->pc == 0x34EA58u) {
        ctx->pc = 0x34EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA54u;
        // 0x34ea58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA5Cu;
        goto label_34ea5c;
    }
    ctx->pc = 0x34EA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA54u;
        // 0x34ea58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EA5Cu;
label_34ea5c:
    // 0x34ea5c: 0x0  nop
    ctx->pc = 0x34ea5cu;
    // NOP
label_34ea60:
    // 0x34ea60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ea60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34ea64:
    // 0x34ea64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ea64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ea68:
    // 0x34ea68: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x34ea68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_34ea6c:
    // 0x34ea6c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x34ea6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34ea70:
    // 0x34ea70: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34ea70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34ea74:
    // 0x34ea74: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34ea74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34ea78:
    // 0x34ea78: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34ea78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34ea7c:
    // 0x34ea7c: 0xc0d34c8  jal         func_34D320
label_34ea80:
    if (ctx->pc == 0x34EA80u) {
        ctx->pc = 0x34EA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA7Cu;
        // 0x34ea80: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA84u;
        goto label_34ea84;
    }
    ctx->pc = 0x34EA7Cu;
    SET_GPR_U32(ctx, 31, 0x34EA84u);
    ctx->pc = 0x34EA80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EA7Cu;
    // 0x34ea80: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D320u, 0x34EA7Cu, 0x34EA84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EA84u;
label_34ea84:
    // 0x34ea84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ea84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ea88:
    // 0x34ea88: 0x3e00008  jr          $ra
label_34ea8c:
    if (ctx->pc == 0x34EA8Cu) {
        ctx->pc = 0x34EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA88u;
        // 0x34ea8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EA90u;
        goto label_34ea90;
    }
    ctx->pc = 0x34EA88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EA88u;
        // 0x34ea8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EA88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EA90u;
label_34ea90:
    // 0x34ea90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ea90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34ea94:
    // 0x34ea94: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34ea94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34ea98:
    // 0x34ea98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ea98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ea9c:
    // 0x34ea9c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34ea9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34eaa0:
    // 0x34eaa0: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34eaa0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34eaa4:
    // 0x34eaa4: 0xc0d3874  jal         func_34E1D0
label_34eaa8:
    if (ctx->pc == 0x34EAA8u) {
        ctx->pc = 0x34EAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EAA4u;
        // 0x34eaa8: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EAACu;
        goto label_34eaac;
    }
    ctx->pc = 0x34EAA4u;
    SET_GPR_U32(ctx, 31, 0x34EAACu);
    ctx->pc = 0x34EAA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EAA4u;
    // 0x34eaa8: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E1D0u, 0x34EAA4u, 0x34EAACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EAACu;
label_34eaac:
    // 0x34eaac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eaacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34eab0:
    // 0x34eab0: 0x3e00008  jr          $ra
label_34eab4:
    if (ctx->pc == 0x34EAB4u) {
        ctx->pc = 0x34EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EAB0u;
        // 0x34eab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EAB8u;
        goto label_34eab8;
    }
    ctx->pc = 0x34EAB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EAB0u;
        // 0x34eab4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EAB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EAB8u;
label_34eab8:
    // 0x34eab8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34eab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34eabc:
    // 0x34eabc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34eabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34eac0:
    // 0x34eac0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34eac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34eac4:
    // 0x34eac4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34eac4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34eac8:
    // 0x34eac8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34eac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34eacc:
    // 0x34eacc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x34eaccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34ead0:
    // 0x34ead0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34ead0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34ead4:
    // 0x34ead4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x34ead4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_34ead8:
    // 0x34ead8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ead8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34eadc:
    // 0x34eadc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34eadcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34eae0:
    // 0x34eae0: 0xc115d5a  jal         func_457568
label_34eae4:
    if (ctx->pc == 0x34EAE4u) {
        ctx->pc = 0x34EAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EAE0u;
        // 0x34eae4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EAE8u;
        goto label_34eae8;
    }
    ctx->pc = 0x34EAE0u;
    SET_GPR_U32(ctx, 31, 0x34EAE8u);
    ctx->pc = 0x34EAE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EAE0u;
    // 0x34eae4: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34EAE0u, 0x34EAE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EAE8u;
label_34eae8:
    // 0x34eae8: 0xae110014  sw          $s1, 0x14($s0)
    ctx->pc = 0x34eae8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 17));
label_34eaec:
    // 0x34eaec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x34eaecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34eaf0:
    // 0x34eaf0: 0xae130010  sw          $s3, 0x10($s0)
    ctx->pc = 0x34eaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 19));
label_34eaf4:
    // 0x34eaf4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34eaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34eaf8:
    // 0x34eaf8: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34eaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34eafc:
    // 0x34eafc: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34eafcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34eb00:
    // 0x34eb00: 0xc0d34c8  jal         func_34D320
label_34eb04:
    if (ctx->pc == 0x34EB04u) {
        ctx->pc = 0x34EB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB00u;
        // 0x34eb04: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EB08u;
        goto label_34eb08;
    }
    ctx->pc = 0x34EB00u;
    SET_GPR_U32(ctx, 31, 0x34EB08u);
    ctx->pc = 0x34EB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB00u;
    // 0x34eb04: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D320u, 0x34EB00u, 0x34EB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB08u;
label_34eb08:
    // 0x34eb08: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34eb08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34eb0c:
    // 0x34eb0c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34eb0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34eb10:
    // 0x34eb10: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34eb10u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34eb14:
    // 0x34eb14: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34eb14u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34eb18:
    // 0x34eb18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eb18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34eb1c:
    // 0x34eb1c: 0x3e00008  jr          $ra
label_34eb20:
    if (ctx->pc == 0x34EB20u) {
        ctx->pc = 0x34EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB1Cu;
        // 0x34eb20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EB24u;
        goto label_34eb24;
    }
    ctx->pc = 0x34EB1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB1Cu;
        // 0x34eb20: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EB24u;
label_34eb24:
    // 0x34eb24: 0x0  nop
    ctx->pc = 0x34eb24u;
    // NOP
label_34eb28:
    // 0x34eb28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34eb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34eb2c:
    // 0x34eb2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34eb2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34eb30:
    // 0x34eb30: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x34eb30u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
label_34eb34:
    // 0x34eb34: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x34eb34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_34eb38:
    // 0x34eb38: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34eb3c:
    // 0x34eb3c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34eb3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34eb40:
    // 0x34eb40: 0x8c660038  lw          $a2, 0x38($v1)
    ctx->pc = 0x34eb40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34eb44:
    // 0x34eb44: 0xc0d34c8  jal         func_34D320
label_34eb48:
    if (ctx->pc == 0x34EB48u) {
        ctx->pc = 0x34EB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB44u;
        // 0x34eb48: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EB4Cu;
        goto label_34eb4c;
    }
    ctx->pc = 0x34EB44u;
    SET_GPR_U32(ctx, 31, 0x34EB4Cu);
    ctx->pc = 0x34EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB44u;
    // 0x34eb48: 0x8cc4001c  lw          $a0, 0x1C($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D320u, 0x34EB44u, 0x34EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB4Cu;
label_34eb4c:
    // 0x34eb4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eb4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34eb50:
    // 0x34eb50: 0x3e00008  jr          $ra
label_34eb54:
    if (ctx->pc == 0x34EB54u) {
        ctx->pc = 0x34EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB50u;
        // 0x34eb54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EB58u;
        goto label_34eb58;
    }
    ctx->pc = 0x34EB50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB50u;
        // 0x34eb54: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EB58u;
label_34eb58:
    // 0x34eb58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34eb58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34eb5c:
    // 0x34eb5c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x34eb5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34eb60:
    // 0x34eb60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34eb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34eb64:
    // 0x34eb64: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x34eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_34eb68:
    // 0x34eb68: 0x8c670038  lw          $a3, 0x38($v1)
    ctx->pc = 0x34eb68u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 56)));
label_34eb6c:
    // 0x34eb6c: 0xc0d3986  jal         func_34E618
label_34eb70:
    if (ctx->pc == 0x34EB70u) {
        ctx->pc = 0x34EB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB6Cu;
        // 0x34eb70: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EB74u;
        goto label_34eb74;
    }
    ctx->pc = 0x34EB6Cu;
    SET_GPR_U32(ctx, 31, 0x34EB74u);
    ctx->pc = 0x34EB70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EB6Cu;
    // 0x34eb70: 0x8ce4001c  lw          $a0, 0x1C($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34E618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34E618u, 0x34EB6Cu, 0x34EB74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EB74u;
label_34eb74:
    // 0x34eb74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34eb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34eb78:
    // 0x34eb78: 0x3e00008  jr          $ra
label_34eb7c:
    if (ctx->pc == 0x34EB7Cu) {
        ctx->pc = 0x34EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB78u;
        // 0x34eb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EB80u;
        goto label_fallthrough_0x34eb78;
    }
    ctx->pc = 0x34EB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EB78u;
        // 0x34eb7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34eb78:
    ctx->pc = 0x34EB80u;
}
