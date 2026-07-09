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

// Function: sub_0083D938
// Address: 0x83d938 - 0x83e2d0
void sub_0083D938_0x83d938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0083D938_0x83d938");
#endif

    switch (ctx->pc) {
        case 0x83d95cu: goto label_83d95c;
        case 0x83d970u: goto label_83d970;
        case 0x83d978u: goto label_83d978;
        case 0x83d9c4u: goto label_83d9c4;
        case 0x83d9e8u: goto label_83d9e8;
        case 0x83d9f8u: goto label_83d9f8;
        case 0x83da14u: goto label_83da14;
        case 0x83da2cu: goto label_83da2c;
        case 0x83da4cu: goto label_83da4c;
        case 0x83da5cu: goto label_83da5c;
        case 0x83da7cu: goto label_83da7c;
        case 0x83dab4u: goto label_83dab4;
        case 0x83dac4u: goto label_83dac4;
        case 0x83dae0u: goto label_83dae0;
        case 0x83daf0u: goto label_83daf0;
        case 0x83db08u: goto label_83db08;
        case 0x83db14u: goto label_83db14;
        case 0x83db20u: goto label_83db20;
        case 0x83db34u: goto label_83db34;
        case 0x83db4cu: goto label_83db4c;
        case 0x83db5cu: goto label_83db5c;
        case 0x83db68u: goto label_83db68;
        case 0x83dbc0u: goto label_83dbc0;
        case 0x83dbd0u: goto label_83dbd0;
        case 0x83dbd8u: goto label_83dbd8;
        case 0x83dc28u: goto label_83dc28;
        case 0x83dc90u: goto label_83dc90;
        case 0x83dc98u: goto label_83dc98;
        case 0x83dca0u: goto label_83dca0;
        case 0x83dce8u: goto label_83dce8;
        case 0x83dd0cu: goto label_83dd0c;
        case 0x83dd20u: goto label_83dd20;
        case 0x83dd30u: goto label_83dd30;
        case 0x83dd40u: goto label_83dd40;
        case 0x83dd48u: goto label_83dd48;
        case 0x83dd60u: goto label_83dd60;
        case 0x83dd74u: goto label_83dd74;
        case 0x83dd98u: goto label_83dd98;
        case 0x83ddb0u: goto label_83ddb0;
        case 0x83ddbcu: goto label_83ddbc;
        case 0x83de20u: goto label_83de20;
        case 0x83de38u: goto label_83de38;
        case 0x83de94u: goto label_83de94;
        case 0x83ded8u: goto label_83ded8;
        case 0x83dee0u: goto label_83dee0;
        case 0x83df58u: goto label_83df58;
        case 0x83df70u: goto label_83df70;
        case 0x83dfd8u: goto label_83dfd8;
        case 0x83dff8u: goto label_83dff8;
        case 0x83e04cu: goto label_83e04c;
        case 0x83e118u: goto label_83e118;
        case 0x83e160u: goto label_83e160;
        case 0x83e178u: goto label_83e178;
        case 0x83e1b4u: goto label_83e1b4;
        case 0x83e234u: goto label_83e234;
        case 0x83e250u: goto label_83e250;
        case 0x83e294u: goto label_83e294;
        case 0x83e2b0u: goto label_83e2b0;
        default: break;
    }

    ctx->pc = 0x83d938u;

label_83d938:
    // 0x83d938: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83d938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83d93c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83d93cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83d940: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83d940u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83d944: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x83d944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d948: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x83d948u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83d94c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x83D94Cu;
    {
        const bool branch_taken_0x83d94c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d94c) {
            ctx->pc = 0x83D950u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83D94Cu;
            // 0x83d950: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83D960u;
            goto label_83d960;
        }
    }
    ctx->pc = 0x83D954u;
    // 0x83d954: 0xc20f64e  jal         func_83D938
    ctx->pc = 0x83D954u;
    SET_GPR_U32(ctx, 31, 0x83D95Cu);
    ctx->pc = 0x83D938u;
    goto label_83d938;
    ctx->pc = 0x83D95Cu;
label_83d95c:
    // 0x83d95c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x83d95cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83d960:
    // 0x83d960: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83D960u;
    {
        const bool branch_taken_0x83d960 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x83d960) {
            ctx->pc = 0x83D970u;
            goto label_83d970;
        }
    }
    ctx->pc = 0x83D968u;
    // 0x83d968: 0xc20f64e  jal         func_83D938
    ctx->pc = 0x83D968u;
    SET_GPR_U32(ctx, 31, 0x83D970u);
    ctx->pc = 0x83D938u;
    goto label_83d938;
    ctx->pc = 0x83D970u;
label_83d970:
    // 0x83d970: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83D970u;
    SET_GPR_U32(ctx, 31, 0x83D978u);
    ctx->pc = 0x83D974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D970u;
    // 0x83d974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83D970u, 0x83D978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D978u;
label_83d978:
    // 0x83d978: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83d978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83d97c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83d97cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83d980: 0x3e00008  jr          $ra
    ctx->pc = 0x83D980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D980u;
        // 0x83d984: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83D980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83D988u;
    // 0x83d988: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x83d988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x83d98c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83d98cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d990: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x83d990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x83d994: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83d994u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d998: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x83d998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x83d99c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x83d99cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9a0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83d9a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9a4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x83d9a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x83d9a8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x83d9a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x83d9ac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d9acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83d9b0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x83d9b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x83d9b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83d9b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83d9b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83d9b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83d9bc: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83D9BCu;
    SET_GPR_U32(ctx, 31, 0x83D9C4u);
    ctx->pc = 0x83D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D9BCu;
    // 0x83d9c0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83D9BCu, 0x83D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D9C4u;
label_83d9c4:
    // 0x83d9c4: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x83d9c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x83d9c8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83d9c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9cc: 0x2508d760  addiu       $t0, $t0, -0x28A0
    ctx->pc = 0x83d9ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956896));
    // 0x83d9d0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83d9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83d9d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83d9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9d8: 0x24060808  addiu       $a2, $zero, 0x808
    ctx->pc = 0x83d9d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    // 0x83d9dc: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x83d9dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83d9e0: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x83D9E0u;
    SET_GPR_U32(ctx, 31, 0x83D9E8u);
    ctx->pc = 0x83D9E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83D9E0u;
    // 0x83d9e4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x83D9E0u, 0x83D9E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83D9E8u;
label_83d9e8:
    // 0x83d9e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83d9e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83d9ec: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x83D9ECu;
    {
        const bool branch_taken_0x83d9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83D9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83D9ECu;
        // 0x83d9f0: 0x27b40002  addiu       $s4, $sp, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83d9ec) {
            ctx->pc = 0x83DAB4u;
            goto label_83dab4;
        }
    }
    ctx->pc = 0x83D9F4u;
    // 0x83d9f4: 0x0  nop
    ctx->pc = 0x83d9f4u;
    // NOP
label_83d9f8:
    // 0x83d9f8: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x83d9f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x83d9fc: 0x2508d770  addiu       $t0, $t0, -0x2890
    ctx->pc = 0x83d9fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956912));
    // 0x83da00: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83da00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83da04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da08: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x83da08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da0c: 0xc1ecf8c  jal         func_7B3E30
    ctx->pc = 0x83DA0Cu;
    SET_GPR_U32(ctx, 31, 0x83DA14u);
    ctx->pc = 0x83DA10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA0Cu;
    // 0x83da10: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3E30u, 0x83DA0Cu, 0x83DA14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA14u;
label_83da14:
    // 0x83da14: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x83da14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x83da18: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x83DA18u;
    {
        const bool branch_taken_0x83da18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x83da18) {
            ctx->pc = 0x83DA54u;
            goto label_83da54;
        }
    }
    ctx->pc = 0x83DA20u;
    // 0x83da20: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x83da20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da24: 0xc1ececc  jal         func_7B3B30
    ctx->pc = 0x83DA24u;
    SET_GPR_U32(ctx, 31, 0x83DA2Cu);
    ctx->pc = 0x83DA28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA24u;
    // 0x83da28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B30u, 0x83DA24u, 0x83DA2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA2Cu;
label_83da2c:
    // 0x83da2c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83da2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da30: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83da30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da34: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83da34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da38: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x83da38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83da3c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83da3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83da40: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x83da40u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x83da44: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x83DA44u;
    SET_GPR_U32(ctx, 31, 0x83DA4Cu);
    ctx->pc = 0x83DA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA44u;
    // 0x83da48: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x83DA44u, 0x83DA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA4Cu;
label_83da4c:
    // 0x83da4c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x83DA4Cu;
    {
        const bool branch_taken_0x83da4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DA4Cu;
        // 0x83da50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83da4c) {
            ctx->pc = 0x83DAB8u;
            goto label_83dab8;
        }
    }
    ctx->pc = 0x83DA54u;
label_83da54:
    // 0x83da54: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x83DA54u;
    SET_GPR_U32(ctx, 31, 0x83DA5Cu);
    ctx->pc = 0x83DA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA54u;
    // 0x83da58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x83DA54u, 0x83DA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA5Cu;
label_83da5c:
    // 0x83da5c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83da5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83da60: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x83da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x83da64: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83da64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83da68: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x83da68u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x83da6c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83da6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83da70: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83da70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da74: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83DA74u;
    SET_GPR_U32(ctx, 31, 0x83DA7Cu);
    ctx->pc = 0x83DA78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DA74u;
    // 0x83da78: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83DA74u, 0x83DA7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DA7Cu;
label_83da7c:
    // 0x83da7c: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x83da7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83da80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83da84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83da88: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x83da88u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x83da8c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83da8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83da90: 0x93a50000  lbu         $a1, 0x0($sp)
    ctx->pc = 0x83da90u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83da94: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83da94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83da98: 0xa0450000  sb          $a1, 0x0($v0)
    ctx->pc = 0x83da98u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x83da9c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83da9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83daa0: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x83daa0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x83daa4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x83daa4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x83daa8: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x83daa8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x83daac: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x83DAACu;
    SET_GPR_U32(ctx, 31, 0x83DAB4u);
    ctx->pc = 0x83DAB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DAACu;
    // 0x83dab0: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x83DAACu, 0x83DAB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAB4u;
label_83dab4:
    // 0x83dab4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x83dab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_83dab8:
    // 0x83dab8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83dab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dabc: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DABCu;
    SET_GPR_U32(ctx, 31, 0x83DAC4u);
    ctx->pc = 0x83DAC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DABCu;
    // 0x83dac0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DABCu, 0x83DAC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAC4u;
label_83dac4:
    // 0x83dac4: 0x1440ffcc  bnez        $v0, . + 4 + (-0x34 << 2)
    ctx->pc = 0x83DAC4u;
    {
        const bool branch_taken_0x83dac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83DAC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DAC4u;
        // 0x83dac8: 0x3c080084  lui         $t0, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dac4) {
            ctx->pc = 0x83D9F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83d9f8;
        }
    }
    ctx->pc = 0x83DACCu;
    // 0x83dacc: 0xae200008  sw          $zero, 0x8($s1)
    ctx->pc = 0x83daccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 0));
    // 0x83dad0: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x83dad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x83dad4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x83dad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x83dad8: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DAD8u;
    SET_GPR_U32(ctx, 31, 0x83DAE0u);
    ctx->pc = 0x83DADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DAD8u;
    // 0x83dadc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DAD8u, 0x83DAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAE0u;
label_83dae0:
    // 0x83dae0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x83dae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dae4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83dae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dae8: 0xc1ecddc  jal         func_7B3770
    ctx->pc = 0x83DAE8u;
    SET_GPR_U32(ctx, 31, 0x83DAF0u);
    ctx->pc = 0x83DAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DAE8u;
    // 0x83daec: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3770u, 0x83DAE8u, 0x83DAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DAF0u;
label_83daf0:
    // 0x83daf0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x83daf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x83daf4: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x83daf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83daf8: 0xa7a20002  sh          $v0, 0x2($sp)
    ctx->pc = 0x83daf8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 2));
    // 0x83dafc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83dafcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db00: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DB00u;
    SET_GPR_U32(ctx, 31, 0x83DB08u);
    ctx->pc = 0x83DB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB00u;
    // 0x83db04: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DB00u, 0x83DB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB08u;
label_83db08:
    // 0x83db08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83db08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db0c: 0xc1eceae  jal         func_7B3AB8
    ctx->pc = 0x83DB0Cu;
    SET_GPR_U32(ctx, 31, 0x83DB14u);
    ctx->pc = 0x83DB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB0Cu;
    // 0x83db10: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3AB8u, 0x83DB0Cu, 0x83DB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB14u;
label_83db14:
    // 0x83db14: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x83DB14u;
    {
        const bool branch_taken_0x83db14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DB14u;
        // 0x83db18: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83db14) {
            ctx->pc = 0x83DB54u;
            goto label_83db54;
        }
    }
    ctx->pc = 0x83DB1Cu;
    // 0x83db1c: 0x0  nop
    ctx->pc = 0x83db1cu;
    // NOP
label_83db20:
    // 0x83db20: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x83db20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83db24: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83db24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db28: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83db28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83db2c: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DB2Cu;
    SET_GPR_U32(ctx, 31, 0x83DB34u);
    ctx->pc = 0x83DB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB2Cu;
    // 0x83db30: 0x8c450004  lw          $a1, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DB2Cu, 0x83DB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB34u;
label_83db34:
    // 0x83db34: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83db34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83db38: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83db38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db3c: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x83db3cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x83db40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83db40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83db44: 0xc1ecf2a  jal         func_7B3CA8
    ctx->pc = 0x83DB44u;
    SET_GPR_U32(ctx, 31, 0x83DB4Cu);
    ctx->pc = 0x83DB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB44u;
    // 0x83db48: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3CA8u, 0x83DB44u, 0x83DB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB4Cu;
label_83db4c:
    // 0x83db4c: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x83DB4Cu;
    {
        const bool branch_taken_0x83db4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83DB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DB4Cu;
        // 0x83db50: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83db4c) {
            ctx->pc = 0x83DB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83db20;
        }
    }
    ctx->pc = 0x83DB54u;
label_83db54:
    // 0x83db54: 0xc20f60c  jal         func_83D830
    ctx->pc = 0x83DB54u;
    SET_GPR_U32(ctx, 31, 0x83DB5Cu);
    ctx->pc = 0x83DB58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB54u;
    // 0x83db58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D830u, 0x83DB54u, 0x83DB5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB5Cu;
label_83db5c:
    // 0x83db5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x83db5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db60: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x83DB60u;
    SET_GPR_U32(ctx, 31, 0x83DB68u);
    ctx->pc = 0x83DB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DB60u;
    // 0x83db64: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x83DB60u, 0x83DB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DB68u;
label_83db68:
    // 0x83db68: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x83db68u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83db6c: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x83db6cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x83db70: 0xa2600005  sb          $zero, 0x5($s3)
    ctx->pc = 0x83db70u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x83db74: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x83db74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83db78: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x83db78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83db7c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x83db7cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83db80: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x83db80u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83db84: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x83db84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83db88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83db88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83db8c: 0x3e00008  jr          $ra
    ctx->pc = 0x83DB8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DB8Cu;
        // 0x83db90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DB8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DB94u;
    // 0x83db94: 0x0  nop
    ctx->pc = 0x83db94u;
    // NOP
    // 0x83db98: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83db98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83db9c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83db9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83dba0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83dba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83dba4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83dba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dba8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x83dba8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dbac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83dbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83dbb0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83dbb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83dbb4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83dbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dbb8: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DBB8u;
    SET_GPR_U32(ctx, 31, 0x83DBC0u);
    ctx->pc = 0x83DBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DBB8u;
    // 0x83dbbc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DBB8u, 0x83DBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DBC0u;
label_83dbc0:
    // 0x83dbc0: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x83DBC0u;
    {
        const bool branch_taken_0x83dbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBC0u;
        // 0x83dbc4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbc0) {
            ctx->pc = 0x83DC4Cu;
            goto label_83dc4c;
        }
    }
    ctx->pc = 0x83DBC8u;
    // 0x83dbc8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x83DBC8u;
    {
        const bool branch_taken_0x83dbc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBC8u;
        // 0x83dbcc: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbc8) {
            ctx->pc = 0x83DC30u;
            goto label_83dc30;
        }
    }
    ctx->pc = 0x83DBD0u;
label_83dbd0:
    // 0x83dbd0: 0xc20f5ec  jal         func_83D7B0
    ctx->pc = 0x83DBD0u;
    SET_GPR_U32(ctx, 31, 0x83DBD8u);
    ctx->pc = 0x83DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DBD0u;
    // 0x83dbd4: 0x93a50000  lbu         $a1, 0x0($sp) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D7B0u, 0x83DBD0u, 0x83DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DBD8u;
label_83dbd8:
    // 0x83dbd8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x83DBD8u;
    {
        const bool branch_taken_0x83dbd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBD8u;
        // 0x83dbdc: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbd8) {
            ctx->pc = 0x83DBFCu;
            goto label_83dbfc;
        }
    }
    ctx->pc = 0x83DBE0u;
    // 0x83dbe0: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83dbe0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83dbe4: 0x92240004  lbu         $a0, 0x4($s1)
    ctx->pc = 0x83dbe4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x83dbe8: 0x431804  sllv        $v1, $v1, $v0
    ctx->pc = 0x83dbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), GPR_U32(ctx, 2) & 0x1F));
    // 0x83dbec: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x83dbecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x83dbf0: 0xa2240004  sb          $a0, 0x4($s1)
    ctx->pc = 0x83dbf0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x83dbf4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83DBF4u;
    {
        const bool branch_taken_0x83dbf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DBF4u;
        // 0x83dbf8: 0x8e100008  lw          $s0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dbf4) {
            ctx->pc = 0x83DC00u;
            goto label_83dc00;
        }
    }
    ctx->pc = 0x83DBFCu;
label_83dbfc:
    // 0x83dbfc: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x83dbfcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_83dc00:
    // 0x83dc00: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83dc00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83dc04: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x83dc04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x83dc08: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x83dc08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x83dc0c: 0x2c630008  sltiu       $v1, $v1, 0x8
    ctx->pc = 0x83dc0cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x83dc10: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x83DC10u;
    {
        const bool branch_taken_0x83dc10 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x83DC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DC10u;
        // 0x83dc14: 0xa2220005  sb          $v0, 0x5($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dc10) {
            ctx->pc = 0x83DC30u;
            goto label_83dc30;
        }
    }
    ctx->pc = 0x83DC18u;
    // 0x83dc18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83dc18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dc1c: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x83dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x83dc20: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DC20u;
    SET_GPR_U32(ctx, 31, 0x83DC28u);
    ctx->pc = 0x83DC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC20u;
    // 0x83dc24: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DC20u, 0x83DC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DC28u;
label_83dc28:
    // 0x83dc28: 0xa2200004  sb          $zero, 0x4($s1)
    ctx->pc = 0x83dc28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x83dc2c: 0xa2200005  sb          $zero, 0x5($s1)
    ctx->pc = 0x83dc2cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 0));
label_83dc30:
    // 0x83dc30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83dc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83dc34: 0x5440ffe6  bnel        $v0, $zero, . + 4 + (-0x1A << 2)
    ctx->pc = 0x83DC34u;
    {
        const bool branch_taken_0x83dc34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83dc34) {
            ctx->pc = 0x83DC38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DC34u;
            // 0x83dc38: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DBD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dbd0;
        }
    }
    ctx->pc = 0x83DC3Cu;
    // 0x83dc3c: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83dc40: 0x5440ffe3  bnel        $v0, $zero, . + 4 + (-0x1D << 2)
    ctx->pc = 0x83DC40u;
    {
        const bool branch_taken_0x83dc40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83dc40) {
            ctx->pc = 0x83DC44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DC40u;
            // 0x83dc44: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DBD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dbd0;
        }
    }
    ctx->pc = 0x83DC48u;
    // 0x83dc48: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83dc48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83dc4c:
    // 0x83dc4c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83dc4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83dc50: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83dc50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83dc54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83dc54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83dc58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83dc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x83DC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DC5Cu;
        // 0x83dc60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DC64u;
    // 0x83dc64: 0x0  nop
    ctx->pc = 0x83dc64u;
    // NOP
    // 0x83dc68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83dc68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83dc6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83dc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83dc70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83dc70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83dc74: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x83dc74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dc78: 0x92020005  lbu         $v0, 0x5($s0)
    ctx->pc = 0x83dc78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x83dc7c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83DC7Cu;
    {
        const bool branch_taken_0x83dc7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DC7Cu;
        // 0x83dc80: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dc7c) {
            ctx->pc = 0x83DC90u;
            goto label_83dc90;
        }
    }
    ctx->pc = 0x83DC84u;
    // 0x83dc84: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x83dc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x83dc88: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DC88u;
    SET_GPR_U32(ctx, 31, 0x83DC90u);
    ctx->pc = 0x83DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC88u;
    // 0x83dc8c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DC88u, 0x83DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DC90u;
label_83dc90:
    // 0x83dc90: 0xc20f64e  jal         func_83D938
    ctx->pc = 0x83DC90u;
    SET_GPR_U32(ctx, 31, 0x83DC98u);
    ctx->pc = 0x83DC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC90u;
    // 0x83dc94: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D938u;
    goto label_83d938;
    ctx->pc = 0x83DC98u;
label_83dc98:
    // 0x83dc98: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83DC98u;
    SET_GPR_U32(ctx, 31, 0x83DCA0u);
    ctx->pc = 0x83DC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DC98u;
    // 0x83dc9c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83DC98u, 0x83DCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DCA0u;
label_83dca0:
    // 0x83dca0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83dca0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83dca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dca8: 0x3e00008  jr          $ra
    ctx->pc = 0x83DCA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DCA8u;
        // 0x83dcac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DCA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DCB0u;
    // 0x83dcb0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x83dcb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x83dcb4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83dcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83dcb8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x83dcb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x83dcbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83dcbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcc0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x83dcc0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcc4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x83dcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x83dcc8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x83dcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x83dccc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83dcccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dcd0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x83dcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x83dcd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83dcd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcd8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x83dcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x83dcdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83dcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83dce0: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83DCE0u;
    SET_GPR_U32(ctx, 31, 0x83DCE8u);
    ctx->pc = 0x83DCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DCE0u;
    // 0x83dce4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83DCE0u, 0x83DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DCE8u;
label_83dce8:
    // 0x83dce8: 0x3c080084  lui         $t0, 0x84
    ctx->pc = 0x83dce8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)132 << 16));
    // 0x83dcec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x83dcecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcf0: 0x24070008  addiu       $a3, $zero, 0x8
    ctx->pc = 0x83dcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83dcf4: 0x2508d760  addiu       $t0, $t0, -0x28A0
    ctx->pc = 0x83dcf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294956896));
    // 0x83dcf8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83dcf8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dcfc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83dcfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dd00: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x83dd00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd04: 0xc1ecdfc  jal         func_7B37F0
    ctx->pc = 0x83DD04u;
    SET_GPR_U32(ctx, 31, 0x83DD0Cu);
    ctx->pc = 0x83DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD04u;
    // 0x83dd08: 0x24060808  addiu       $a2, $zero, 0x808 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B37F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B37F0u, 0x83DD04u, 0x83DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD0Cu;
label_83dd0c:
    // 0x83dd0c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83dd0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd10: 0x26650008  addiu       $a1, $s3, 0x8
    ctx->pc = 0x83dd10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x83dd14: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x83dd14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x83dd18: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DD18u;
    SET_GPR_U32(ctx, 31, 0x83DD20u);
    ctx->pc = 0x83DD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD18u;
    // 0x83dd1c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DD18u, 0x83DD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD20u;
label_83dd20:
    // 0x83dd20: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83dd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd24: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83dd24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd28: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DD28u;
    SET_GPR_U32(ctx, 31, 0x83DD30u);
    ctx->pc = 0x83DD2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD28u;
    // 0x83dd2c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DD28u, 0x83DD30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD30u;
label_83dd30:
    // 0x83dd30: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x83dd30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dd34: 0x1060001c  beqz        $v1, . + 4 + (0x1C << 2)
    ctx->pc = 0x83DD34u;
    {
        const bool branch_taken_0x83dd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x83dd34) {
            ctx->pc = 0x83DDA8u;
            goto label_83dda8;
        }
    }
    ctx->pc = 0x83DD3Cu;
    // 0x83dd3c: 0x0  nop
    ctx->pc = 0x83dd3cu;
    // NOP
label_83dd40:
    // 0x83dd40: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x83DD40u;
    SET_GPR_U32(ctx, 31, 0x83DD48u);
    ctx->pc = 0x83DD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD40u;
    // 0x83dd44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x83DD40u, 0x83DD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD48u;
label_83dd48:
    // 0x83dd48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x83dd48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd4c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x83dd4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd50: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x83dd50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dd54: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x83dd54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x83dd58: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x83DD58u;
    SET_GPR_U32(ctx, 31, 0x83DD60u);
    ctx->pc = 0x83DD5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD58u;
    // 0x83dd5c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x83DD58u, 0x83DD60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD60u;
label_83dd60:
    // 0x83dd60: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83dd60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd64: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83dd64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd68: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83dd68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dd6c: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DD6Cu;
    SET_GPR_U32(ctx, 31, 0x83DD74u);
    ctx->pc = 0x83DD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD6Cu;
    // 0x83dd70: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DD6Cu, 0x83DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD74u;
label_83dd74:
    // 0x83dd74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83dd74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83dd78: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83dd78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd7c: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x83dd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x83dd80: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83dd80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd84: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x83dd84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x83dd88: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83dd88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dd8c: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x83dd8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x83dd90: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x83DD90u;
    SET_GPR_U32(ctx, 31, 0x83DD98u);
    ctx->pc = 0x83DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DD90u;
    // 0x83dd94: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x83DD90u, 0x83DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DD98u;
label_83dd98:
    // 0x83dd98: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x83dd98u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dd9c: 0x223182b  sltu        $v1, $s1, $v1
    ctx->pc = 0x83dd9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x83dda0: 0x1460ffe7  bnez        $v1, . + 4 + (-0x19 << 2)
    ctx->pc = 0x83DDA0u;
    {
        const bool branch_taken_0x83dda0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83dda0) {
            ctx->pc = 0x83DD40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dd40;
        }
    }
    ctx->pc = 0x83DDA8u;
label_83dda8:
    // 0x83dda8: 0xc20f60c  jal         func_83D830
    ctx->pc = 0x83DDA8u;
    SET_GPR_U32(ctx, 31, 0x83DDB0u);
    ctx->pc = 0x83DDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DDA8u;
    // 0x83ddac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D830u, 0x83DDA8u, 0x83DDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DDB0u;
label_83ddb0:
    // 0x83ddb0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83ddb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ddb4: 0xc1ece44  jal         func_7B3910
    ctx->pc = 0x83DDB4u;
    SET_GPR_U32(ctx, 31, 0x83DDBCu);
    ctx->pc = 0x83DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DDB4u;
    // 0x83ddb8: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3910u, 0x83DDB4u, 0x83DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DDBCu;
label_83ddbc:
    // 0x83ddbc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x83ddbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ddc0: 0xa2600004  sb          $zero, 0x4($s3)
    ctx->pc = 0x83ddc0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x83ddc4: 0xa2600005  sb          $zero, 0x5($s3)
    ctx->pc = 0x83ddc4u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 0));
    // 0x83ddc8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x83ddc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83ddcc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x83ddccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83ddd0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x83ddd0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83ddd4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x83ddd4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83ddd8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x83ddd8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83dddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83dddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dde0: 0x3e00008  jr          $ra
    ctx->pc = 0x83DDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DDE0u;
        // 0x83dde4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DDE8u;
    // 0x83dde8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x83dde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x83ddec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x83ddecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x83ddf0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x83ddf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x83ddf4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x83ddf4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ddf8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x83ddf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x83ddfc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x83ddfcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83de00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83de04: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x83de04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x83de08: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x83de08u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x83de0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x83de0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83de10: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x83DE10u;
    {
        const bool branch_taken_0x83de10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DE10u;
        // 0x83de14: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83de10) {
            ctx->pc = 0x83DE78u;
            goto label_83de78;
        }
    }
    ctx->pc = 0x83DE18u;
    // 0x83de18: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83de18u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83de1c: 0x0  nop
    ctx->pc = 0x83de1cu;
    // NOP
label_83de20:
    // 0x83de20: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x83DE20u;
    {
        const bool branch_taken_0x83de20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83de20) {
            ctx->pc = 0x83DE24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE20u;
            // 0x83de24: 0x92220004  lbu         $v0, 0x4($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE44u;
            goto label_83de44;
        }
    }
    ctx->pc = 0x83DE28u;
    // 0x83de28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x83de28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de2c: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x83de2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x83de30: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83DE30u;
    SET_GPR_U32(ctx, 31, 0x83DE38u);
    ctx->pc = 0x83DE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DE30u;
    // 0x83de34: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83DE30u, 0x83DE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DE38u;
label_83de38:
    // 0x83de38: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x83de38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x83de3c: 0xa2230005  sb          $v1, 0x5($s1)
    ctx->pc = 0x83de3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 3));
    // 0x83de40: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x83de40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
label_83de44:
    // 0x83de44: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x83de44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de48: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x83de48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x83de4c: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x83DE4Cu;
    {
        const bool branch_taken_0x83de4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x83de4c) {
            ctx->pc = 0x83DE50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE4Cu;
            // 0x83de50: 0x8e100004  lw          $s0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE58u;
            goto label_83de58;
        }
    }
    ctx->pc = 0x83DE54u;
    // 0x83de54: 0x8e100008  lw          $s0, 0x8($s0)
    ctx->pc = 0x83de54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_83de58:
    // 0x83de58: 0x92220005  lbu         $v0, 0x5($s1)
    ctx->pc = 0x83de58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
    // 0x83de5c: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x83de5cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x83de60: 0xa2230004  sb          $v1, 0x4($s1)
    ctx->pc = 0x83de60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x83de64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83de64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83de68: 0xa2220005  sb          $v0, 0x5($s1)
    ctx->pc = 0x83de68u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5), (uint8_t)GPR_U32(ctx, 2));
    // 0x83de6c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x83de6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x83de70: 0x5460ffeb  bnel        $v1, $zero, . + 4 + (-0x15 << 2)
    ctx->pc = 0x83DE70u;
    {
        const bool branch_taken_0x83de70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x83de70) {
            ctx->pc = 0x83DE74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE70u;
            // 0x83de74: 0x92220005  lbu         $v0, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83de20;
        }
    }
    ctx->pc = 0x83DE78u;
label_83de78:
    // 0x83de78: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x83de78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x83de7c: 0x5440ffe8  bnel        $v0, $zero, . + 4 + (-0x18 << 2)
    ctx->pc = 0x83DE7Cu;
    {
        const bool branch_taken_0x83de7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x83de7c) {
            ctx->pc = 0x83DE80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83DE7Cu;
            // 0x83de80: 0x92220005  lbu         $v0, 0x5($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DE20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83de20;
        }
    }
    ctx->pc = 0x83DE84u;
    // 0x83de84: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83de84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x83de88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83de8c: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83DE8Cu;
    SET_GPR_U32(ctx, 31, 0x83DE94u);
    ctx->pc = 0x83DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DE8Cu;
    // 0x83de90: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83DE8Cu, 0x83DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DE94u;
label_83de94:
    // 0x83de94: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x83de94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x83de98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x83de98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83de9c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x83de9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x83dea0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x83dea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83dea4: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x83dea4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x83dea8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x83dea8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83deac: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x83deacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x83deb0: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x83deb0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83deb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83deb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83deb8: 0x3e00008  jr          $ra
    ctx->pc = 0x83DEB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DEBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DEB8u;
        // 0x83debc: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DEB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DEC0u;
    // 0x83dec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x83dec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x83dec4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x83dec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x83dec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x83dec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x83decc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x83deccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83ded0: 0xc20f64e  jal         func_83D938
    ctx->pc = 0x83DED0u;
    SET_GPR_U32(ctx, 31, 0x83DED8u);
    ctx->pc = 0x83DED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DED0u;
    // 0x83ded4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D938u;
    goto label_83d938;
    ctx->pc = 0x83DED8u;
label_83ded8:
    // 0x83ded8: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x83DED8u;
    SET_GPR_U32(ctx, 31, 0x83DEE0u);
    ctx->pc = 0x83DEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DED8u;
    // 0x83dedc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x83DED8u, 0x83DEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DEE0u;
label_83dee0:
    // 0x83dee0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x83dee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83dee4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x83dee4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83dee8: 0x3e00008  jr          $ra
    ctx->pc = 0x83DEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DEE8u;
        // 0x83deec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DEE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DEF0u;
    // 0x83def0: 0x3e00008  jr          $ra
    ctx->pc = 0x83DEF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83DEF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DEF0u;
        // 0x83def4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83DEF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83DEF8u;
    // 0x83def8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x83def8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x83defc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x83defcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x83df00: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x83df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x83df04: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x83df04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x83df08: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x83df08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x83df0c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x83df0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x83df10: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x83df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x83df14: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x83df14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x83df18: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x83df18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x83df1c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x83df1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x83df20: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x83df20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x83df24: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x83df24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x83df28: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x83df28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x83df2c: 0x8c9e0004  lw          $fp, 0x4($a0)
    ctx->pc = 0x83df2cu;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83df30: 0x8c910008  lw          $s1, 0x8($a0)
    ctx->pc = 0x83df30u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x83df34: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x83df34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83df38: 0x8cb30000  lw          $s3, 0x0($a1)
    ctx->pc = 0x83df38u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83df3c: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x83df3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83df40: 0x8cb00008  lw          $s0, 0x8($a1)
    ctx->pc = 0x83df40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x83df44: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x83DF44u;
    {
        const bool branch_taken_0x83df44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF44u;
        // 0x83df48: 0x8cb70004  lw          $s7, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df44) {
            ctx->pc = 0x83E058u;
            goto label_83e058;
        }
    }
    ctx->pc = 0x83DF4Cu;
    // 0x83df4c: 0x2239021  addu        $s2, $s1, $v1
    ctx->pc = 0x83df4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x83df50: 0x92550000  lbu         $s5, 0x0($s2)
    ctx->pc = 0x83df50u;
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x83df54: 0x0  nop
    ctx->pc = 0x83df54u;
    // NOP
label_83df58:
    // 0x83df58: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83df58u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83df5c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x83df5cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x83df60: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x83df60u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83df64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x83DF64u;
    {
        const bool branch_taken_0x83df64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF64u;
        // 0x83df68: 0x23e102b  sltu        $v0, $s1, $fp (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df64) {
            ctx->pc = 0x83DF88u;
            goto label_83df88;
        }
    }
    ctx->pc = 0x83DF6Cu;
    // 0x83df6c: 0x0  nop
    ctx->pc = 0x83df6cu;
    // NOP
label_83df70:
    // 0x83df70: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x83df70u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x83df74: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x83df74u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x83df78: 0x23e102b  sltu        $v0, $s1, $fp
    ctx->pc = 0x83df78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83df7c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x83DF7Cu;
    {
        const bool branch_taken_0x83df7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF7Cu;
        // 0x83df80: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df7c) {
            ctx->pc = 0x83DF9Cu;
            goto label_83df9c;
        }
    }
    ctx->pc = 0x83DF84u;
    // 0x83df84: 0x2e8200ff  sltiu       $v0, $s4, 0xFF
    ctx->pc = 0x83df84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
label_83df88:
    // 0x83df88: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83DF88u;
    {
        const bool branch_taken_0x83df88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF88u;
        // 0x83df8c: 0x2e820004  sltiu       $v0, $s4, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df88) {
            ctx->pc = 0x83DFA0u;
            goto label_83dfa0;
        }
    }
    ctx->pc = 0x83DF90u;
    // 0x83df90: 0x92420000  lbu         $v0, 0x0($s2)
    ctx->pc = 0x83df90u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x83df94: 0x1055fff6  beq         $v0, $s5, . + 4 + (-0xA << 2)
    ctx->pc = 0x83DF94u;
    {
        const bool branch_taken_0x83df94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x83DF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DF94u;
        // 0x83df98: 0x26820001  addiu       $v0, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83df94) {
            ctx->pc = 0x83DF70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83df70;
        }
    }
    ctx->pc = 0x83DF9Cu;
label_83df9c:
    // 0x83df9c: 0x2e820004  sltiu       $v0, $s4, 0x4
    ctx->pc = 0x83df9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_83dfa0:
    // 0x83dfa0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83DFA0u;
    {
        const bool branch_taken_0x83dfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFA0u;
        // 0x83dfa4: 0x24020021  addiu       $v0, $zero, 0x21 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfa0) {
            ctx->pc = 0x83DFB0u;
            goto label_83dfb0;
        }
    }
    ctx->pc = 0x83DFA8u;
    // 0x83dfa8: 0x16a20004  bne         $s5, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x83DFA8u;
    {
        const bool branch_taken_0x83dfa8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x83DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFA8u;
        // 0x83dfac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfa8) {
            ctx->pc = 0x83DFBCu;
            goto label_83dfbc;
        }
    }
    ctx->pc = 0x83DFB0u;
label_83dfb0:
    // 0x83dfb0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x83dfb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83dfb4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x83DFB4u;
    {
        const bool branch_taken_0x83dfb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFB4u;
        // 0x83dfb8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfb4) {
            ctx->pc = 0x83DFC0u;
            goto label_83dfc0;
        }
    }
    ctx->pc = 0x83DFBCu;
label_83dfbc:
    // 0x83dfbc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x83dfbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_83dfc0:
    // 0x83dfc0: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x83dfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x83dfc4: 0x23e202b  sltu        $a0, $s1, $fp
    ctx->pc = 0x83dfc4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 30)) ? 1 : 0);
    // 0x83dfc8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x83dfc8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfcc: 0x2e2102b  sltu        $v0, $s7, $v0
    ctx->pc = 0x83dfccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83dfd0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x83DFD0u;
    {
        const bool branch_taken_0x83dfd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83DFD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83DFD0u;
        // 0x83dfd4: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83dfd0) {
            ctx->pc = 0x83E008u;
            goto label_83e008;
        }
    }
    ctx->pc = 0x83DFD8u;
label_83dfd8:
    // 0x83dfd8: 0x171040  sll         $v0, $s7, 1
    ctx->pc = 0x83dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 23), 1));
    // 0x83dfdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x83dfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfe0: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x83dfe0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfe4: 0x7fa30010  sq          $v1, 0x10($sp)
    ctx->pc = 0x83dfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 3));
    // 0x83dfe8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83dfe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dfec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83dfecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dff0: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x83DFF0u;
    SET_GPR_U32(ctx, 31, 0x83DFF8u);
    ctx->pc = 0x83DFF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83DFF0u;
    // 0x83dff4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x83DFF0u, 0x83DFF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83DFF8u;
label_83dff8:
    // 0x83dff8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83dff8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83dffc: 0x2f6102b  sltu        $v0, $s7, $s6
    ctx->pc = 0x83dffcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x83e000: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x83E000u;
    {
        const bool branch_taken_0x83e000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E000u;
        // 0x83e004: 0x7ba30010  lq          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e000) {
            ctx->pc = 0x83DFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83dfd8;
        }
    }
    ctx->pc = 0x83E008u;
label_83e008:
    // 0x83e008: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x83E008u;
    {
        const bool branch_taken_0x83e008 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E008u;
        // 0x83e00c: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e008) {
            ctx->pc = 0x83E038u;
            goto label_83e038;
        }
    }
    ctx->pc = 0x83E010u;
    // 0x83e010: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x83e010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x83e014: 0xa0430000  sb          $v1, 0x0($v0)
    ctx->pc = 0x83e014u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x83e018: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e018u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83e01c: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x83e01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83e020: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e020u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83e024: 0xa0750000  sb          $s5, 0x0($v1)
    ctx->pc = 0x83e024u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 21));
    // 0x83e028: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x83e028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83e02c: 0xa0540000  sb          $s4, 0x0($v0)
    ctx->pc = 0x83e02cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x83e030: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x83E030u;
    {
        const bool branch_taken_0x83e030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E030u;
        // 0x83e034: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e030) {
            ctx->pc = 0x83E04Cu;
            goto label_83e04c;
        }
    }
    ctx->pc = 0x83E038u;
label_83e038:
    // 0x83e038: 0x2702021  addu        $a0, $s3, $s0
    ctx->pc = 0x83e038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x83e03c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x83e03cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e040: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x83e040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e044: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83E044u;
    SET_GPR_U32(ctx, 31, 0x83E04Cu);
    ctx->pc = 0x83E048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E044u;
    // 0x83e048: 0x2148021  addu        $s0, $s0, $s4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83E044u, 0x83E04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E04Cu;
label_83e04c:
    // 0x83e04c: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x83e04cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x83e050: 0x5480ffc1  bnel        $a0, $zero, . + 4 + (-0x3F << 2)
    ctx->pc = 0x83E050u;
    {
        const bool branch_taken_0x83e050 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x83e050) {
            ctx->pc = 0x83E054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x83E050u;
            // 0x83e054: 0x92550000  lbu         $s5, 0x0($s2) (Delay Slot)
            SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x83DF58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83df58;
        }
    }
    ctx->pc = 0x83E058u;
label_83e058:
    // 0x83e058: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x83e058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83e05c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x83e05cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83e060: 0xac510008  sw          $s1, 0x8($v0)
    ctx->pc = 0x83e060u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 17));
    // 0x83e064: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x83e064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83e068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83e068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e06c: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83e06cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83e070: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x83e070u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83e074: 0xac730000  sw          $s3, 0x0($v1)
    ctx->pc = 0x83e074u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 19));
    // 0x83e078: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x83e078u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x83e07c: 0xac770004  sw          $s7, 0x4($v1)
    ctx->pc = 0x83e07cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 23));
    // 0x83e080: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x83e080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x83e084: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x83e084u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83e088: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x83e088u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83e08c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x83e08cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83e090: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x83e090u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83e094: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x83e094u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83e098: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x83e098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e09c: 0x3e00008  jr          $ra
    ctx->pc = 0x83E09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E09Cu;
        // 0x83e0a0: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E0A4u;
    // 0x83e0a4: 0x0  nop
    ctx->pc = 0x83e0a4u;
    // NOP
    // 0x83e0a8: 0x3e00008  jr          $ra
    ctx->pc = 0x83E0A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E0A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E0B0u;
    // 0x83e0b0: 0x3e00008  jr          $ra
    ctx->pc = 0x83E0B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E0B0u;
        // 0x83e0b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E0B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E0B8u;
    // 0x83e0b8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x83e0b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x83e0bc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x83e0bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x83e0c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x83e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x83e0c4: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x83e0c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x83e0c8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x83e0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x83e0cc: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x83e0ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x83e0d0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x83e0d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x83e0d4: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x83e0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x83e0d8: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x83e0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x83e0dc: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x83e0dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x83e0e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83e0e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83e0e4: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x83e0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x83e0e8: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x83e0e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x83e0ec: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x83e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x83e0f0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x83e0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x83e0f4: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x83e0f4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x83e0f8: 0x8c9e0000  lw          $fp, 0x0($a0)
    ctx->pc = 0x83e0f8u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x83e0fc: 0x8cb40000  lw          $s4, 0x0($a1)
    ctx->pc = 0x83e0fcu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x83e100: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x83e100u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83e104: 0x8cb20008  lw          $s2, 0x8($a1)
    ctx->pc = 0x83e104u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x83e108: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x83E108u;
    {
        const bool branch_taken_0x83e108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E108u;
        // 0x83e10c: 0x8cb30004  lw          $s3, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e108) {
            ctx->pc = 0x83E1BCu;
            goto label_83e1bc;
        }
    }
    ctx->pc = 0x83E110u;
    // 0x83e110: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x83e110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x83e114: 0x0  nop
    ctx->pc = 0x83e114u;
    // NOP
label_83e118:
    // 0x83e118: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x83e118u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e11c: 0x90510000  lbu         $s1, 0x0($v0)
    ctx->pc = 0x83e11cu;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83e120: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x83e120u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x83e124: 0x16230007  bne         $s1, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x83E124u;
    {
        const bool branch_taken_0x83e124 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 3));
        ctx->pc = 0x83E128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E124u;
        // 0x83e128: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e124) {
            ctx->pc = 0x83E144u;
            goto label_83e144;
        }
    }
    ctx->pc = 0x83E12Cu;
    // 0x83e12c: 0x3d01821  addu        $v1, $fp, $s0
    ctx->pc = 0x83e12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x83e130: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e130u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x83e134: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x83e134u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x83e138: 0x3d01021  addu        $v0, $fp, $s0
    ctx->pc = 0x83e138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
    // 0x83e13c: 0x90560000  lbu         $s6, 0x0($v0)
    ctx->pc = 0x83e13cu;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x83e140: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x83e140u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_83e144:
    // 0x83e144: 0x2561021  addu        $v0, $s2, $s6
    ctx->pc = 0x83e144u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 22)));
    // 0x83e148: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x83e148u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x83e14c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x83e14cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e150: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x83e150u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x83e154: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x83E154u;
    {
        const bool branch_taken_0x83e154 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E154u;
        // 0x83e158: 0x203b82b  sltu        $s7, $s0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e154) {
            ctx->pc = 0x83E188u;
            goto label_83e188;
        }
    }
    ctx->pc = 0x83E15Cu;
    // 0x83e15c: 0x131040  sll         $v0, $s3, 1
    ctx->pc = 0x83e15cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
label_83e160:
    // 0x83e160: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x83e160u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e164: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x83e164u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e168: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x83e168u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e16c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x83e16cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e170: 0xc1f1e52  jal         func_7C7948
    ctx->pc = 0x83E170u;
    SET_GPR_U32(ctx, 31, 0x83E178u);
    ctx->pc = 0x83E174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E170u;
    // 0x83e174: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7948u, 0x83E170u, 0x83E178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E178u;
label_83e178:
    // 0x83e178: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x83e178u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e17c: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x83e17cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x83e180: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x83E180u;
    {
        const bool branch_taken_0x83e180 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E180u;
        // 0x83e184: 0x131040  sll         $v0, $s3, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e180) {
            ctx->pc = 0x83E160u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e160;
        }
    }
    ctx->pc = 0x83E188u;
label_83e188:
    // 0x83e188: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e18c: 0x16c20005  bne         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x83E18Cu;
    {
        const bool branch_taken_0x83e18c = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x83E190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E18Cu;
        // 0x83e190: 0x2922021  addu        $a0, $s4, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e18c) {
            ctx->pc = 0x83E1A4u;
            goto label_83e1a4;
        }
    }
    ctx->pc = 0x83E194u;
    // 0x83e194: 0x2921021  addu        $v0, $s4, $s2
    ctx->pc = 0x83e194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 18)));
    // 0x83e198: 0xa0510000  sb          $s1, 0x0($v0)
    ctx->pc = 0x83e198u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x83e19c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83E19Cu;
    {
        const bool branch_taken_0x83e19c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E19Cu;
        // 0x83e1a0: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e19c) {
            ctx->pc = 0x83E1B4u;
            goto label_83e1b4;
        }
    }
    ctx->pc = 0x83E1A4u;
label_83e1a4:
    // 0x83e1a4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x83e1a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e1a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x83e1a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e1ac: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x83E1ACu;
    SET_GPR_U32(ctx, 31, 0x83E1B4u);
    ctx->pc = 0x83E1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E1ACu;
    // 0x83e1b0: 0x2a0902d  daddu       $s2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x83E1ACu, 0x83E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E1B4u;
label_83e1b4:
    // 0x83e1b4: 0x16e0ffd8  bnez        $s7, . + 4 + (-0x28 << 2)
    ctx->pc = 0x83E1B4u;
    {
        const bool branch_taken_0x83e1b4 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E1B4u;
        // 0x83e1b8: 0x3d01021  addu        $v0, $fp, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e1b4) {
            ctx->pc = 0x83E118u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_83e118;
        }
    }
    ctx->pc = 0x83E1BCu;
label_83e1bc:
    // 0x83e1bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x83e1bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x83e1c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x83e1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e1c4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x83e1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x83e1c8: 0xac700008  sw          $s0, 0x8($v1)
    ctx->pc = 0x83e1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
    // 0x83e1cc: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x83e1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x83e1d0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x83e1d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x83e1d4: 0xac740000  sw          $s4, 0x0($v1)
    ctx->pc = 0x83e1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 20));
    // 0x83e1d8: 0xac720008  sw          $s2, 0x8($v1)
    ctx->pc = 0x83e1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 18));
    // 0x83e1dc: 0xac730004  sw          $s3, 0x4($v1)
    ctx->pc = 0x83e1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 19));
    // 0x83e1e0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x83e1e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x83e1e4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x83e1e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x83e1e8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x83e1e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x83e1ec: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x83e1ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x83e1f0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x83e1f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x83e1f4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x83e1f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x83e1f8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x83e1f8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e1fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83e1fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83e200: 0x3e00008  jr          $ra
    ctx->pc = 0x83E200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E200u;
        // 0x83e204: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E208u;
    // 0x83e208: 0x3e00008  jr          $ra
    ctx->pc = 0x83E208u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E208u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E210u;
    // 0x83e210: 0x3e00008  jr          $ra
    ctx->pc = 0x83E210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E210u;
        // 0x83e214: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E218u;
    // 0x83e218: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83e218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83e21c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83e21cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e220: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83e220u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83e224: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x83e224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e228: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83e228u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83e22c: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83E22Cu;
    SET_GPR_U32(ctx, 31, 0x83E234u);
    ctx->pc = 0x83E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E22Cu;
    // 0x83e230: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83E22Cu, 0x83E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E234u;
label_83e234:
    // 0x83e234: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83E234u;
    {
        const bool branch_taken_0x83e234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E234u;
        // 0x83e238: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e234) {
            ctx->pc = 0x83E244u;
            goto label_83e244;
        }
    }
    ctx->pc = 0x83E23Cu;
    // 0x83e23c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83E23Cu;
    {
        const bool branch_taken_0x83e23c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E23Cu;
        // 0x83e240: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e23c) {
            ctx->pc = 0x83E254u;
            goto label_83e254;
        }
    }
    ctx->pc = 0x83E244u;
label_83e244:
    // 0x83e244: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83e244u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e248: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83E248u;
    SET_GPR_U32(ctx, 31, 0x83E250u);
    ctx->pc = 0x83E24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E248u;
    // 0x83e24c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83E248u, 0x83E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E250u;
label_83e250:
    // 0x83e250: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83e250u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83e254:
    // 0x83e254: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83e254u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e258: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83e258u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83e25c: 0x3e00008  jr          $ra
    ctx->pc = 0x83E25Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E25Cu;
        // 0x83e260: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E25Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E264u;
    // 0x83e264: 0x0  nop
    ctx->pc = 0x83e264u;
    // NOP
    // 0x83e268: 0x3e00008  jr          $ra
    ctx->pc = 0x83E268u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E268u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E270u;
    // 0x83e270: 0x3e00008  jr          $ra
    ctx->pc = 0x83E270u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E270u;
        // 0x83e274: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E270u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E278u;
    // 0x83e278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83e278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83e27c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83e27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e280: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83e280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83e284: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x83e284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e288: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83e288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83e28c: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83E28Cu;
    SET_GPR_U32(ctx, 31, 0x83E294u);
    ctx->pc = 0x83E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E28Cu;
    // 0x83e290: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83E28Cu, 0x83E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E294u;
label_83e294:
    // 0x83e294: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83E294u;
    {
        const bool branch_taken_0x83e294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E294u;
        // 0x83e298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e294) {
            ctx->pc = 0x83E2A4u;
            goto label_83e2a4;
        }
    }
    ctx->pc = 0x83E29Cu;
    // 0x83e29c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83E29Cu;
    {
        const bool branch_taken_0x83e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E29Cu;
        // 0x83e2a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e29c) {
            ctx->pc = 0x83E2B4u;
            goto label_83e2b4;
        }
    }
    ctx->pc = 0x83E2A4u;
label_83e2a4:
    // 0x83e2a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83e2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e2a8: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83E2A8u;
    SET_GPR_U32(ctx, 31, 0x83E2B0u);
    ctx->pc = 0x83E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E2A8u;
    // 0x83e2ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83E2A8u, 0x83E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E2B0u;
label_83e2b0:
    // 0x83e2b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83e2b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83e2b4:
    // 0x83e2b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83e2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e2b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83e2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83e2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x83E2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E2BCu;
        // 0x83e2c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E2C4u;
    // 0x83e2c4: 0x0  nop
    ctx->pc = 0x83e2c4u;
    // NOP
    // 0x83e2c8: 0x3e00008  jr          $ra
    ctx->pc = 0x83E2C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E2C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E2D0u;
}
