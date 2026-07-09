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

// Function: sub_00748960
// Address: 0x748960 - 0x748b18
void sub_00748960_0x748960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748960_0x748960");
#endif

    switch (ctx->pc) {
        case 0x748960u: goto label_748960;
        case 0x748964u: goto label_748964;
        case 0x748968u: goto label_748968;
        case 0x74896cu: goto label_74896c;
        case 0x748970u: goto label_748970;
        case 0x748974u: goto label_748974;
        case 0x748978u: goto label_748978;
        case 0x74897cu: goto label_74897c;
        case 0x748980u: goto label_748980;
        case 0x748984u: goto label_748984;
        case 0x748988u: goto label_748988;
        case 0x74898cu: goto label_74898c;
        case 0x748990u: goto label_748990;
        case 0x748994u: goto label_748994;
        case 0x748998u: goto label_748998;
        case 0x74899cu: goto label_74899c;
        case 0x7489a0u: goto label_7489a0;
        case 0x7489a4u: goto label_7489a4;
        case 0x7489a8u: goto label_7489a8;
        case 0x7489acu: goto label_7489ac;
        case 0x7489b0u: goto label_7489b0;
        case 0x7489b4u: goto label_7489b4;
        case 0x7489b8u: goto label_7489b8;
        case 0x7489bcu: goto label_7489bc;
        case 0x7489c0u: goto label_7489c0;
        case 0x7489c4u: goto label_7489c4;
        case 0x7489c8u: goto label_7489c8;
        case 0x7489ccu: goto label_7489cc;
        case 0x7489d0u: goto label_7489d0;
        case 0x7489d4u: goto label_7489d4;
        case 0x7489d8u: goto label_7489d8;
        case 0x7489dcu: goto label_7489dc;
        case 0x7489e0u: goto label_7489e0;
        case 0x7489e4u: goto label_7489e4;
        case 0x7489e8u: goto label_7489e8;
        case 0x7489ecu: goto label_7489ec;
        case 0x7489f0u: goto label_7489f0;
        case 0x7489f4u: goto label_7489f4;
        case 0x7489f8u: goto label_7489f8;
        case 0x7489fcu: goto label_7489fc;
        case 0x748a00u: goto label_748a00;
        case 0x748a04u: goto label_748a04;
        case 0x748a08u: goto label_748a08;
        case 0x748a0cu: goto label_748a0c;
        case 0x748a10u: goto label_748a10;
        case 0x748a14u: goto label_748a14;
        case 0x748a18u: goto label_748a18;
        case 0x748a1cu: goto label_748a1c;
        case 0x748a20u: goto label_748a20;
        case 0x748a24u: goto label_748a24;
        case 0x748a28u: goto label_748a28;
        case 0x748a2cu: goto label_748a2c;
        case 0x748a30u: goto label_748a30;
        case 0x748a34u: goto label_748a34;
        case 0x748a38u: goto label_748a38;
        case 0x748a3cu: goto label_748a3c;
        case 0x748a40u: goto label_748a40;
        case 0x748a44u: goto label_748a44;
        case 0x748a48u: goto label_748a48;
        case 0x748a4cu: goto label_748a4c;
        case 0x748a50u: goto label_748a50;
        case 0x748a54u: goto label_748a54;
        case 0x748a58u: goto label_748a58;
        case 0x748a5cu: goto label_748a5c;
        case 0x748a60u: goto label_748a60;
        case 0x748a64u: goto label_748a64;
        case 0x748a68u: goto label_748a68;
        case 0x748a6cu: goto label_748a6c;
        case 0x748a70u: goto label_748a70;
        case 0x748a74u: goto label_748a74;
        case 0x748a78u: goto label_748a78;
        case 0x748a7cu: goto label_748a7c;
        case 0x748a80u: goto label_748a80;
        case 0x748a84u: goto label_748a84;
        case 0x748a88u: goto label_748a88;
        case 0x748a8cu: goto label_748a8c;
        case 0x748a90u: goto label_748a90;
        case 0x748a94u: goto label_748a94;
        case 0x748a98u: goto label_748a98;
        case 0x748a9cu: goto label_748a9c;
        case 0x748aa0u: goto label_748aa0;
        case 0x748aa4u: goto label_748aa4;
        case 0x748aa8u: goto label_748aa8;
        case 0x748aacu: goto label_748aac;
        case 0x748ab0u: goto label_748ab0;
        case 0x748ab4u: goto label_748ab4;
        case 0x748ab8u: goto label_748ab8;
        case 0x748abcu: goto label_748abc;
        case 0x748ac0u: goto label_748ac0;
        case 0x748ac4u: goto label_748ac4;
        case 0x748ac8u: goto label_748ac8;
        case 0x748accu: goto label_748acc;
        case 0x748ad0u: goto label_748ad0;
        case 0x748ad4u: goto label_748ad4;
        case 0x748ad8u: goto label_748ad8;
        case 0x748adcu: goto label_748adc;
        case 0x748ae0u: goto label_748ae0;
        case 0x748ae4u: goto label_748ae4;
        case 0x748ae8u: goto label_748ae8;
        case 0x748aecu: goto label_748aec;
        case 0x748af0u: goto label_748af0;
        case 0x748af4u: goto label_748af4;
        case 0x748af8u: goto label_748af8;
        case 0x748afcu: goto label_748afc;
        case 0x748b00u: goto label_748b00;
        case 0x748b04u: goto label_748b04;
        case 0x748b08u: goto label_748b08;
        case 0x748b0cu: goto label_748b0c;
        case 0x748b10u: goto label_748b10;
        case 0x748b14u: goto label_748b14;
        default: break;
    }

    ctx->pc = 0x748960u;

label_748960:
    // 0x748960: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_748964:
    // 0x748964: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x748964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_748968:
    // 0x748968: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748968u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_74896c:
    // 0x74896c: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x74896cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_748970:
    // 0x748970: 0xc20bebe  jal         func_82FAF8
label_748974:
    if (ctx->pc == 0x748974u) {
        ctx->pc = 0x748974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748970u;
        // 0x748974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748978u;
        goto label_748978;
    }
    ctx->pc = 0x748970u;
    SET_GPR_U32(ctx, 31, 0x748978u);
    ctx->pc = 0x748974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748970u;
    // 0x748974: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82FAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FAF8u, 0x748970u, 0x748978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748978u;
label_748978:
    // 0x748978: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_74897c:
    if (ctx->pc == 0x74897Cu) {
        ctx->pc = 0x74897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748978u;
        // 0x74897c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748980u;
        goto label_748980;
    }
    ctx->pc = 0x748978u;
    {
        const bool branch_taken_0x748978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x74897Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748978u;
        // 0x74897c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748978) {
            ctx->pc = 0x748988u;
            goto label_748988;
        }
    }
    ctx->pc = 0x748980u;
label_748980:
    // 0x748980: 0xc20be86  jal         func_82FA18
label_748984:
    if (ctx->pc == 0x748984u) {
        ctx->pc = 0x748988u;
        goto label_748988;
    }
    ctx->pc = 0x748980u;
    SET_GPR_U32(ctx, 31, 0x748988u);
    ctx->pc = 0x82FA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82FA18u, 0x748980u, 0x748988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748988u;
label_748988:
    // 0x748988: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x748988u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_74898c:
    // 0x74898c: 0x2e020004  sltiu       $v0, $s0, 0x4
    ctx->pc = 0x74898cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_748990:
    // 0x748990: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_748994:
    if (ctx->pc == 0x748994u) {
        ctx->pc = 0x748994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748990u;
        // 0x748994: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748998u;
        goto label_748998;
    }
    ctx->pc = 0x748990u;
    {
        const bool branch_taken_0x748990 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x748994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748990u;
        // 0x748994: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748990) {
            ctx->pc = 0x748970u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_748970;
        }
    }
    ctx->pc = 0x748998u;
label_748998:
    // 0x748998: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x748998u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_74899c:
    // 0x74899c: 0x3e00008  jr          $ra
label_7489a0:
    if (ctx->pc == 0x7489A0u) {
        ctx->pc = 0x7489A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74899Cu;
        // 0x7489a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7489A4u;
        goto label_7489a4;
    }
    ctx->pc = 0x74899Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7489A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74899Cu;
        // 0x7489a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74899Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7489A4u;
label_7489a4:
    // 0x7489a4: 0x0  nop
    ctx->pc = 0x7489a4u;
    // NOP
label_7489a8:
    // 0x7489a8: 0x2782cdc0  addiu       $v0, $gp, -0x3240
    ctx->pc = 0x7489a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954432));
label_7489ac:
    // 0x7489ac: 0x3e00008  jr          $ra
label_7489b0:
    if (ctx->pc == 0x7489B0u) {
        ctx->pc = 0x7489B4u;
        goto label_7489b4;
    }
    ctx->pc = 0x7489ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7489ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7489B4u;
label_7489b4:
    // 0x7489b4: 0x0  nop
    ctx->pc = 0x7489b4u;
    // NOP
label_7489b8:
    // 0x7489b8: 0x3e00008  jr          $ra
label_7489bc:
    if (ctx->pc == 0x7489BCu) {
        ctx->pc = 0x7489BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489B8u;
        // 0x7489bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7489C0u;
        goto label_7489c0;
    }
    ctx->pc = 0x7489B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7489BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489B8u;
        // 0x7489bc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7489B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7489C0u;
label_7489c0:
    // 0x7489c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7489c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7489c4:
    // 0x7489c4: 0x3e00008  jr          $ra
label_7489c8:
    if (ctx->pc == 0x7489C8u) {
        ctx->pc = 0x7489C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489C4u;
        // 0x7489c8: 0x2442a538  addiu       $v0, $v0, -0x5AC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7489CCu;
        goto label_7489cc;
    }
    ctx->pc = 0x7489C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7489C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489C4u;
        // 0x7489c8: 0x2442a538  addiu       $v0, $v0, -0x5AC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944056));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7489C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7489CCu;
label_7489cc:
    // 0x7489cc: 0x0  nop
    ctx->pc = 0x7489ccu;
    // NOP
label_7489d0:
    // 0x7489d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7489d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7489d4:
    // 0x7489d4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x7489d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
label_7489d8:
    // 0x7489d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7489d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7489dc:
    // 0x7489dc: 0xc1c21e4  jal         func_708790
label_7489e0:
    if (ctx->pc == 0x7489E0u) {
        ctx->pc = 0x7489E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489DCu;
        // 0x7489e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7489E4u;
        goto label_7489e4;
    }
    ctx->pc = 0x7489DCu;
    SET_GPR_U32(ctx, 31, 0x7489E4u);
    ctx->pc = 0x7489E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489DCu;
    // 0x7489e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x7489DCu, 0x7489E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7489E4u;
label_7489e4:
    // 0x7489e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7489e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7489e8:
    // 0x7489e8: 0xc1c21e4  jal         func_708790
label_7489ec:
    if (ctx->pc == 0x7489ECu) {
        ctx->pc = 0x7489ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489E8u;
        // 0x7489ec: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7489F0u;
        goto label_7489f0;
    }
    ctx->pc = 0x7489E8u;
    SET_GPR_U32(ctx, 31, 0x7489F0u);
    ctx->pc = 0x7489ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489E8u;
    // 0x7489ec: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x7489E8u, 0x7489F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7489F0u;
label_7489f0:
    // 0x7489f0: 0xc11aed6  jal         func_46BB58
label_7489f4:
    if (ctx->pc == 0x7489F4u) {
        ctx->pc = 0x7489F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489F0u;
        // 0x7489f4: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7489F8u;
        goto label_7489f8;
    }
    ctx->pc = 0x7489F0u;
    SET_GPR_U32(ctx, 31, 0x7489F8u);
    ctx->pc = 0x7489F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489F0u;
    // 0x7489f4: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x7489F0u, 0x7489F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7489F8u;
label_7489f8:
    // 0x7489f8: 0xc1f1a3c  jal         func_7C68F0
label_7489fc:
    if (ctx->pc == 0x7489FCu) {
        ctx->pc = 0x7489FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7489F8u;
        // 0x7489fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A00u;
        goto label_748a00;
    }
    ctx->pc = 0x7489F8u;
    SET_GPR_U32(ctx, 31, 0x748A00u);
    ctx->pc = 0x7489FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7489F8u;
    // 0x7489fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x7489F8u, 0x748A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A00u;
label_748a00:
    // 0x748a00: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x748a00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_748a04:
    // 0x748a04: 0x24050400  addiu       $a1, $zero, 0x400
    ctx->pc = 0x748a04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_748a08:
    // 0x748a08: 0xc1f2022  jal         func_7C8088
label_748a0c:
    if (ctx->pc == 0x748A0Cu) {
        ctx->pc = 0x748A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A08u;
        // 0x748a0c: 0x2404022c  addiu       $a0, $zero, 0x22C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A10u;
        goto label_748a10;
    }
    ctx->pc = 0x748A08u;
    SET_GPR_U32(ctx, 31, 0x748A10u);
    ctx->pc = 0x748A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A08u;
    // 0x748a0c: 0x2404022c  addiu       $a0, $zero, 0x22C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 556));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8088u, 0x748A08u, 0x748A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A10u;
label_748a10:
    // 0x748a10: 0xc110adc  jal         func_442B70
label_748a14:
    if (ctx->pc == 0x748A14u) {
        ctx->pc = 0x748A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A10u;
        // 0x748a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A18u;
        goto label_748a18;
    }
    ctx->pc = 0x748A10u;
    SET_GPR_U32(ctx, 31, 0x748A18u);
    ctx->pc = 0x748A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A10u;
    // 0x748a14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x442B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x442B70u, 0x748A10u, 0x748A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A18u;
label_748a18:
    // 0x748a18: 0xc115aaa  jal         func_456AA8
label_748a1c:
    if (ctx->pc == 0x748A1Cu) {
        ctx->pc = 0x748A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A18u;
        // 0x748a1c: 0xaf82cdc4  sw          $v0, -0x323C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294954436), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A20u;
        goto label_748a20;
    }
    ctx->pc = 0x748A18u;
    SET_GPR_U32(ctx, 31, 0x748A20u);
    ctx->pc = 0x748A1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A18u;
    // 0x748a1c: 0xaf82cdc4  sw          $v0, -0x323C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954436), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456AA8u, 0x748A18u, 0x748A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A20u;
label_748a20:
    // 0x748a20: 0xc113ea0  jal         func_44FA80
label_748a24:
    if (ctx->pc == 0x748A24u) {
        ctx->pc = 0x748A28u;
        goto label_748a28;
    }
    ctx->pc = 0x748A20u;
    SET_GPR_U32(ctx, 31, 0x748A28u);
    ctx->pc = 0x44FA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44FA80u, 0x748A20u, 0x748A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A28u;
label_748a28:
    // 0x748a28: 0xc1c0712  jal         func_701C48
label_748a2c:
    if (ctx->pc == 0x748A2Cu) {
        ctx->pc = 0x748A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A28u;
        // 0x748a2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A30u;
        goto label_748a30;
    }
    ctx->pc = 0x748A28u;
    SET_GPR_U32(ctx, 31, 0x748A30u);
    ctx->pc = 0x748A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A28u;
    // 0x748a2c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x748A28u, 0x748A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A30u;
label_748a30:
    // 0x748a30: 0xc1d2258  jal         func_748960
label_748a34:
    if (ctx->pc == 0x748A34u) {
        ctx->pc = 0x748A38u;
        goto label_748a38;
    }
    ctx->pc = 0x748A30u;
    SET_GPR_U32(ctx, 31, 0x748A38u);
    ctx->pc = 0x748960u;
    goto label_748960;
    ctx->pc = 0x748A38u;
label_748a38:
    // 0x748a38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748a38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748a3c:
    // 0x748a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_748a40:
    // 0x748a40: 0x3e00008  jr          $ra
label_748a44:
    if (ctx->pc == 0x748A44u) {
        ctx->pc = 0x748A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A40u;
        // 0x748a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A48u;
        goto label_748a48;
    }
    ctx->pc = 0x748A40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A40u;
        // 0x748a44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748A40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748A48u;
label_748a48:
    // 0x748a48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748a48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_748a4c:
    // 0x748a4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_748a50:
    // 0x748a50: 0xc113eae  jal         func_44FAB8
label_748a54:
    if (ctx->pc == 0x748A54u) {
        ctx->pc = 0x748A58u;
        goto label_748a58;
    }
    ctx->pc = 0x748A50u;
    SET_GPR_U32(ctx, 31, 0x748A58u);
    ctx->pc = 0x44FAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44FAB8u, 0x748A50u, 0x748A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A58u;
label_748a58:
    // 0x748a58: 0xc115abc  jal         func_456AF0
label_748a5c:
    if (ctx->pc == 0x748A5Cu) {
        ctx->pc = 0x748A60u;
        goto label_748a60;
    }
    ctx->pc = 0x748A58u;
    SET_GPR_U32(ctx, 31, 0x748A60u);
    ctx->pc = 0x456AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456AF0u, 0x748A58u, 0x748A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A60u;
label_748a60:
    // 0x748a60: 0xc1c0712  jal         func_701C48
label_748a64:
    if (ctx->pc == 0x748A64u) {
        ctx->pc = 0x748A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A60u;
        // 0x748a64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A68u;
        goto label_748a68;
    }
    ctx->pc = 0x748A60u;
    SET_GPR_U32(ctx, 31, 0x748A68u);
    ctx->pc = 0x748A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A60u;
    // 0x748a64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x748A60u, 0x748A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A68u;
label_748a68:
    // 0x748a68: 0xc19b54c  jal         func_66D530
label_748a6c:
    if (ctx->pc == 0x748A6Cu) {
        ctx->pc = 0x748A70u;
        goto label_748a70;
    }
    ctx->pc = 0x748A68u;
    SET_GPR_U32(ctx, 31, 0x748A70u);
    ctx->pc = 0x66D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D530u, 0x748A68u, 0x748A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A70u;
label_748a70:
    // 0x748a70: 0x8f86cdc4  lw          $a2, -0x323C($gp)
    ctx->pc = 0x748a70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954436)));
label_748a74:
    // 0x748a74: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_748a78:
    if (ctx->pc == 0x748A78u) {
        ctx->pc = 0x748A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A74u;
        // 0x748a78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A7Cu;
        goto label_748a7c;
    }
    ctx->pc = 0x748A74u;
    {
        const bool branch_taken_0x748a74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x748A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A74u;
        // 0x748a78: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748a74) {
            ctx->pc = 0x748A94u;
            goto label_748a94;
        }
    }
    ctx->pc = 0x748A7Cu;
label_748a7c:
    // 0x748a7c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x748a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_748a80:
    // 0x748a80: 0x844400b0  lh          $a0, 0xB0($v0)
    ctx->pc = 0x748a80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 176)));
label_748a84:
    // 0x748a84: 0x8c4300b4  lw          $v1, 0xB4($v0)
    ctx->pc = 0x748a84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 180)));
label_748a88:
    // 0x748a88: 0x60f809  jalr        $v1
label_748a8c:
    if (ctx->pc == 0x748A8Cu) {
        ctx->pc = 0x748A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A88u;
        // 0x748a8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A90u;
        goto label_748a90;
    }
    ctx->pc = 0x748A88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x748A90u);
        ctx->pc = 0x748A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A88u;
        // 0x748a8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748A88u, 0x748A90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x748A90u;
label_748a90:
    // 0x748a90: 0xaf80cdc4  sw          $zero, -0x323C($gp)
    ctx->pc = 0x748a90u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954436), GPR_U32(ctx, 0));
label_748a94:
    // 0x748a94: 0xc1f1b1c  jal         func_7C6C70
label_748a98:
    if (ctx->pc == 0x748A98u) {
        ctx->pc = 0x748A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A94u;
        // 0x748a98: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748A9Cu;
        goto label_748a9c;
    }
    ctx->pc = 0x748A94u;
    SET_GPR_U32(ctx, 31, 0x748A9Cu);
    ctx->pc = 0x748A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A94u;
    // 0x748a98: 0x24040400  addiu       $a0, $zero, 0x400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x748A94u, 0x748A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748A9Cu;
label_748a9c:
    // 0x748a9c: 0xc1f03ba  jal         func_7C0EE8
label_748aa0:
    if (ctx->pc == 0x748AA0u) {
        ctx->pc = 0x748AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748A9Cu;
        // 0x748aa0: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
        ctx->in_delay_slot = false;
        ctx->pc = 0x748AA4u;
        goto label_748aa4;
    }
    ctx->pc = 0x748A9Cu;
    SET_GPR_U32(ctx, 31, 0x748AA4u);
    ctx->pc = 0x748AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748A9Cu;
    // 0x748aa0: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EE8u, 0x748A9Cu, 0x748AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748AA4u;
label_748aa4:
    // 0x748aa4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x748aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
label_748aa8:
    // 0x748aa8: 0xc1c21e4  jal         func_708790
label_748aac:
    if (ctx->pc == 0x748AACu) {
        ctx->pc = 0x748AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748AA8u;
        // 0x748aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748AB0u;
        goto label_748ab0;
    }
    ctx->pc = 0x748AA8u;
    SET_GPR_U32(ctx, 31, 0x748AB0u);
    ctx->pc = 0x748AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748AA8u;
    // 0x748aac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x748AA8u, 0x748AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748AB0u;
label_748ab0:
    // 0x748ab0: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x748ab0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_748ab4:
    // 0x748ab4: 0xc1c21e4  jal         func_708790
label_748ab8:
    if (ctx->pc == 0x748AB8u) {
        ctx->pc = 0x748AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748AB4u;
        // 0x748ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748ABCu;
        goto label_748abc;
    }
    ctx->pc = 0x748AB4u;
    SET_GPR_U32(ctx, 31, 0x748ABCu);
    ctx->pc = 0x748AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748AB4u;
    // 0x748ab8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708790u, 0x748AB4u, 0x748ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748ABCu;
label_748abc:
    // 0x748abc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x748abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_748ac0:
    // 0x748ac0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x748ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_748ac4:
    // 0x748ac4: 0xc1c2194  jal         func_708650
label_748ac8:
    if (ctx->pc == 0x748AC8u) {
        ctx->pc = 0x748AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748AC4u;
        // 0x748ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748ACCu;
        goto label_748acc;
    }
    ctx->pc = 0x748AC4u;
    SET_GPR_U32(ctx, 31, 0x748ACCu);
    ctx->pc = 0x748AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748AC4u;
    // 0x748ac8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x708650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x708650u, 0x748AC4u, 0x748ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748ACCu;
label_748acc:
    // 0x748acc: 0xc1d2258  jal         func_748960
label_748ad0:
    if (ctx->pc == 0x748AD0u) {
        ctx->pc = 0x748AD4u;
        goto label_748ad4;
    }
    ctx->pc = 0x748ACCu;
    SET_GPR_U32(ctx, 31, 0x748AD4u);
    ctx->pc = 0x748960u;
    goto label_748960;
    ctx->pc = 0x748AD4u;
label_748ad4:
    // 0x748ad4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748ad8:
    // 0x748ad8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x748ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_748adc:
    // 0x748adc: 0x3e00008  jr          $ra
label_748ae0:
    if (ctx->pc == 0x748AE0u) {
        ctx->pc = 0x748AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748ADCu;
        // 0x748ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748AE4u;
        goto label_748ae4;
    }
    ctx->pc = 0x748ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748ADCu;
        // 0x748ae0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748AE4u;
label_748ae4:
    // 0x748ae4: 0x0  nop
    ctx->pc = 0x748ae4u;
    // NOP
label_748ae8:
    // 0x748ae8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x748ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_748aec:
    // 0x748aec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748aecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_748af0:
    // 0x748af0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x748af0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_748af4:
    // 0x748af4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748af4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_748af8:
    // 0x748af8: 0x24a5a520  addiu       $a1, $a1, -0x5AE0
    ctx->pc = 0x748af8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944032));
label_748afc:
    // 0x748afc: 0xc1eba28  jal         func_7AE8A0
label_748b00:
    if (ctx->pc == 0x748B00u) {
        ctx->pc = 0x748B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748AFCu;
        // 0x748b00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748B04u;
        goto label_748b04;
    }
    ctx->pc = 0x748AFCu;
    SET_GPR_U32(ctx, 31, 0x748B04u);
    ctx->pc = 0x748B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748AFCu;
    // 0x748b00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x748AFCu, 0x748B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748B04u;
label_748b04:
    // 0x748b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748b08:
    // 0x748b08: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x748b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_748b0c:
    // 0x748b0c: 0x3e00008  jr          $ra
label_748b10:
    if (ctx->pc == 0x748B10u) {
        ctx->pc = 0x748B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748B0Cu;
        // 0x748b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748B14u;
        goto label_748b14;
    }
    ctx->pc = 0x748B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748B0Cu;
        // 0x748b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748B14u;
label_748b14:
    // 0x748b14: 0x0  nop
    ctx->pc = 0x748b14u;
    // NOP
}
