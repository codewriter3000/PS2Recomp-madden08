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

// Function: sub_00752180
// Address: 0x752180 - 0x752bd0
void sub_00752180_0x752180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00752180_0x752180");
#endif

    switch (ctx->pc) {
        case 0x7521a8u: goto label_7521a8;
        case 0x7521c8u: goto label_7521c8;
        case 0x7521e8u: goto label_7521e8;
        case 0x75220cu: goto label_75220c;
        case 0x75222cu: goto label_75222c;
        case 0x752280u: goto label_752280;
        case 0x752294u: goto label_752294;
        case 0x7522a0u: goto label_7522a0;
        case 0x7522b0u: goto label_7522b0;
        case 0x7522c0u: goto label_7522c0;
        case 0x7522ccu: goto label_7522cc;
        case 0x7522d8u: goto label_7522d8;
        case 0x7522e4u: goto label_7522e4;
        case 0x7522ecu: goto label_7522ec;
        case 0x7522f4u: goto label_7522f4;
        case 0x7522fcu: goto label_7522fc;
        case 0x752304u: goto label_752304;
        case 0x752310u: goto label_752310;
        case 0x75231cu: goto label_75231c;
        case 0x752328u: goto label_752328;
        case 0x752334u: goto label_752334;
        case 0x752374u: goto label_752374;
        case 0x7523c0u: goto label_7523c0;
        case 0x7523c8u: goto label_7523c8;
        case 0x7523e8u: goto label_7523e8;
        case 0x7523f0u: goto label_7523f0;
        case 0x75241cu: goto label_75241c;
        case 0x752468u: goto label_752468;
        case 0x752478u: goto label_752478;
        case 0x752488u: goto label_752488;
        case 0x75249cu: goto label_75249c;
        case 0x7524acu: goto label_7524ac;
        case 0x7524d0u: goto label_7524d0;
        case 0x7524d8u: goto label_7524d8;
        case 0x752504u: goto label_752504;
        case 0x752550u: goto label_752550;
        case 0x752560u: goto label_752560;
        case 0x752570u: goto label_752570;
        case 0x752580u: goto label_752580;
        case 0x7525a0u: goto label_7525a0;
        case 0x7525ccu: goto label_7525cc;
        case 0x75261cu: goto label_75261c;
        case 0x752624u: goto label_752624;
        case 0x752630u: goto label_752630;
        case 0x752644u: goto label_752644;
        case 0x752654u: goto label_752654;
        case 0x752664u: goto label_752664;
        case 0x752670u: goto label_752670;
        case 0x752690u: goto label_752690;
        case 0x7526bcu: goto label_7526bc;
        case 0x75270cu: goto label_75270c;
        case 0x752730u: goto label_752730;
        case 0x75275cu: goto label_75275c;
        case 0x7527acu: goto label_7527ac;
        case 0x7527bcu: goto label_7527bc;
        case 0x7527c8u: goto label_7527c8;
        case 0x7527d0u: goto label_7527d0;
        case 0x7527d8u: goto label_7527d8;
        case 0x7527e0u: goto label_7527e0;
        case 0x7527e8u: goto label_7527e8;
        case 0x7527f0u: goto label_7527f0;
        case 0x752800u: goto label_752800;
        case 0x752828u: goto label_752828;
        case 0x752854u: goto label_752854;
        case 0x7528a0u: goto label_7528a0;
        case 0x7528d4u: goto label_7528d4;
        case 0x752920u: goto label_752920;
        case 0x752928u: goto label_752928;
        case 0x752934u: goto label_752934;
        case 0x752958u: goto label_752958;
        case 0x752984u: goto label_752984;
        case 0x752a48u: goto label_752a48;
        case 0x752a50u: goto label_752a50;
        case 0x752a58u: goto label_752a58;
        case 0x752a60u: goto label_752a60;
        case 0x752a6cu: goto label_752a6c;
        case 0x752a90u: goto label_752a90;
        case 0x752a98u: goto label_752a98;
        case 0x752ac4u: goto label_752ac4;
        case 0x752b1cu: goto label_752b1c;
        case 0x752b40u: goto label_752b40;
        case 0x752b50u: goto label_752b50;
        case 0x752b60u: goto label_752b60;
        case 0x752b74u: goto label_752b74;
        case 0x752b80u: goto label_752b80;
        case 0x752b90u: goto label_752b90;
        case 0x752ba0u: goto label_752ba0;
        case 0x752bc0u: goto label_752bc0;
        default: break;
    }

    ctx->pc = 0x752180u;

label_752180:
    // 0x752180: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x752180u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x752184: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x752184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x752188: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x752188u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x75218c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x75218Cu;
    {
        const bool branch_taken_0x75218c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x752190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75218Cu;
        // 0x752190: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75218c) {
            ctx->pc = 0x7521C8u;
            goto label_7521c8;
        }
    }
    ctx->pc = 0x752194u;
    // 0x752194: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x752194u;
    {
        const bool branch_taken_0x752194 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x752198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752194u;
        // 0x752198: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752194) {
            ctx->pc = 0x7521B8u;
            goto label_7521b8;
        }
    }
    ctx->pc = 0x75219Cu;
    // 0x75219c: 0x2610a510  addiu       $s0, $s0, -0x5AF0
    ctx->pc = 0x75219cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944016));
    // 0x7521a0: 0xc1eeec4  jal         func_7BBB10
    ctx->pc = 0x7521A0u;
    SET_GPR_U32(ctx, 31, 0x7521A8u);
    ctx->pc = 0x7521A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7521A0u;
    // 0x7521a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB10u, 0x7521A0u, 0x7521A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7521A8u;
label_7521a8:
    // 0x7521a8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x7521a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x7521ac: 0x2463d648  addiu       $v1, $v1, -0x29B8
    ctx->pc = 0x7521acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294956616));
    // 0x7521b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7521B0u;
    {
        const bool branch_taken_0x7521b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7521B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7521B0u;
        // 0x7521b4: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7521b0) {
            ctx->pc = 0x7521C8u;
            goto label_7521c8;
        }
    }
    ctx->pc = 0x7521B8u;
label_7521b8:
    // 0x7521b8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x7521b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x7521bc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x7521bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7521c0: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x7521C0u;
    SET_GPR_U32(ctx, 31, 0x7521C8u);
    ctx->pc = 0x7521C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7521C0u;
    // 0x7521c4: 0x2484a510  addiu       $a0, $a0, -0x5AF0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x7521C0u, 0x7521C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7521C8u;
label_7521c8:
    // 0x7521c8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7521c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7521cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7521ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7521d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7521D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7521D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7521D0u;
        // 0x7521d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7521D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7521D8u;
    // 0x7521d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7521d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7521dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7521dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7521e0: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x7521E0u;
    SET_GPR_U32(ctx, 31, 0x7521E8u);
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x7521E0u, 0x7521E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7521E8u;
label_7521e8:
    // 0x7521e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7521e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7521ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7521ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7521F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7521ECu;
        // 0x7521f0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7521ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7521F4u;
    // 0x7521f4: 0x0  nop
    ctx->pc = 0x7521f4u;
    // NOP
    // 0x7521f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7521f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7521fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7521fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752200: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752200u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752204: 0xc1d4860  jal         func_752180
    ctx->pc = 0x752204u;
    SET_GPR_U32(ctx, 31, 0x75220Cu);
    ctx->pc = 0x752208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752204u;
    // 0x752208: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x752180u;
    goto label_752180;
    ctx->pc = 0x75220Cu;
label_75220c:
    // 0x75220c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75220cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752210: 0x3e00008  jr          $ra
    ctx->pc = 0x752210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752210u;
        // 0x752214: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752210u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752218u;
    // 0x752218: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752218u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75221c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x75221cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752220: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752220u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752224: 0xc1d4860  jal         func_752180
    ctx->pc = 0x752224u;
    SET_GPR_U32(ctx, 31, 0x75222Cu);
    ctx->pc = 0x752228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752224u;
    // 0x752228: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x752180u;
    goto label_752180;
    ctx->pc = 0x75222Cu;
label_75222c:
    // 0x75222c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75222cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752230: 0x3e00008  jr          $ra
    ctx->pc = 0x752230u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752230u;
        // 0x752234: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752230u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752238u;
    // 0x752238: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x752238u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x75223c: 0x3e00008  jr          $ra
    ctx->pc = 0x75223Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75223Cu;
        // 0x752240: 0x24425310  addiu       $v0, $v0, 0x5310 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75223Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752244u;
    // 0x752244: 0x0  nop
    ctx->pc = 0x752244u;
    // NOP
    // 0x752248: 0x3e00008  jr          $ra
    ctx->pc = 0x752248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75224Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752248u;
        // 0x75224c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752250u;
    // 0x752250: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x752250u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x752254: 0x3e00008  jr          $ra
    ctx->pc = 0x752254u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752254u;
        // 0x752258: 0x2442d6a0  addiu       $v0, $v0, -0x2960 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956704));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752254u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75225Cu;
    // 0x75225c: 0x0  nop
    ctx->pc = 0x75225cu;
    // NOP
    // 0x752260: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x752260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x752264: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x752264u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752268: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x752268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x75226c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x75226cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x752270: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x752270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x752274: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752274u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752278: 0xc1efe0c  jal         func_7BF830
    ctx->pc = 0x752278u;
    SET_GPR_U32(ctx, 31, 0x752280u);
    ctx->pc = 0x75227Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752278u;
    // 0x75227c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF830u, 0x752278u, 0x752280u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752280u;
label_752280:
    // 0x752280: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x752280u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x752284: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x752284u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x752288: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x752288u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75228c: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x75228Cu;
    SET_GPR_U32(ctx, 31, 0x752294u);
    ctx->pc = 0x752290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75228Cu;
    // 0x752290: 0x3c120094  lui         $s2, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x75228Cu, 0x752294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752294u;
label_752294:
    // 0x752294: 0x2652a5d8  addiu       $s2, $s2, -0x5A28
    ctx->pc = 0x752294u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294944216));
    // 0x752298: 0xc1eeffa  jal         func_7BBFE8
    ctx->pc = 0x752298u;
    SET_GPR_U32(ctx, 31, 0x7522A0u);
    ctx->pc = 0x75229Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752298u;
    // 0x75229c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBFE8u, 0x752298u, 0x7522A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522A0u;
label_7522a0:
    // 0x7522a0: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x7522a0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x7522a4: 0x2631a558  addiu       $s1, $s1, -0x5AA8
    ctx->pc = 0x7522a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294944088));
    // 0x7522a8: 0xc1eeffa  jal         func_7BBFE8
    ctx->pc = 0x7522A8u;
    SET_GPR_U32(ctx, 31, 0x7522B0u);
    ctx->pc = 0x7522ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522A8u;
    // 0x7522ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBFE8u, 0x7522A8u, 0x7522B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522B0u;
label_7522b0:
    // 0x7522b0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x7522b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x7522b4: 0x2610a568  addiu       $s0, $s0, -0x5A98
    ctx->pc = 0x7522b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294944104));
    // 0x7522b8: 0xc1eeffa  jal         func_7BBFE8
    ctx->pc = 0x7522B8u;
    SET_GPR_U32(ctx, 31, 0x7522C0u);
    ctx->pc = 0x7522BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522B8u;
    // 0x7522bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBFE8u, 0x7522B8u, 0x7522C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522C0u;
label_7522c0:
    // 0x7522c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7522c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7522c4: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x7522C4u;
    SET_GPR_U32(ctx, 31, 0x7522CCu);
    ctx->pc = 0x7522C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522C4u;
    // 0x7522c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x7522C4u, 0x7522CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522CCu;
label_7522cc:
    // 0x7522cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7522ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7522d0: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x7522D0u;
    SET_GPR_U32(ctx, 31, 0x7522D8u);
    ctx->pc = 0x7522D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522D0u;
    // 0x7522d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x7522D0u, 0x7522D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522D8u;
label_7522d8:
    // 0x7522d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7522d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7522dc: 0xc1ef000  jal         func_7BC000
    ctx->pc = 0x7522DCu;
    SET_GPR_U32(ctx, 31, 0x7522E4u);
    ctx->pc = 0x7522E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522DCu;
    // 0x7522e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC000u, 0x7522DCu, 0x7522E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522E4u;
label_7522e4:
    // 0x7522e4: 0xc1d2684  jal         func_749A10
    ctx->pc = 0x7522E4u;
    SET_GPR_U32(ctx, 31, 0x7522ECu);
    ctx->pc = 0x749A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A10u, 0x7522E4u, 0x7522ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522ECu;
label_7522ec:
    // 0x7522ec: 0xc1d390c  jal         func_74E430
    ctx->pc = 0x7522ECu;
    SET_GPR_U32(ctx, 31, 0x7522F4u);
    ctx->pc = 0x7522F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7522ECu;
    // 0x7522f0: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x7522ECu, 0x7522F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522F4u;
label_7522f4:
    // 0x7522f4: 0xc1d3a34  jal         func_74E8D0
    ctx->pc = 0x7522F4u;
    SET_GPR_U32(ctx, 31, 0x7522FCu);
    ctx->pc = 0x74E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8D0u, 0x7522F4u, 0x7522FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7522FCu;
label_7522fc:
    // 0x7522fc: 0xc1d268e  jal         func_749A38
    ctx->pc = 0x7522FCu;
    SET_GPR_U32(ctx, 31, 0x752304u);
    ctx->pc = 0x749A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749A38u, 0x7522FCu, 0x752304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752304u;
label_752304:
    // 0x752304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x752304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752308: 0xc1ef020  jal         func_7BC080
    ctx->pc = 0x752308u;
    SET_GPR_U32(ctx, 31, 0x752310u);
    ctx->pc = 0x75230Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752308u;
    // 0x75230c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC080u, 0x752308u, 0x752310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752310u;
label_752310:
    // 0x752310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x752310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752314: 0xc1ef020  jal         func_7BC080
    ctx->pc = 0x752314u;
    SET_GPR_U32(ctx, 31, 0x75231Cu);
    ctx->pc = 0x752318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752314u;
    // 0x752318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC080u, 0x752314u, 0x75231Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75231Cu;
label_75231c:
    // 0x75231c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x75231cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752320: 0xc1ef020  jal         func_7BC080
    ctx->pc = 0x752320u;
    SET_GPR_U32(ctx, 31, 0x752328u);
    ctx->pc = 0x752324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752320u;
    // 0x752324: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC080u, 0x752320u, 0x752328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752328u;
label_752328:
    // 0x752328: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x752328u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x75232c: 0xc122e3c  jal         func_48B8F0
    ctx->pc = 0x75232Cu;
    SET_GPR_U32(ctx, 31, 0x752334u);
    ctx->pc = 0x752330u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75232Cu;
    // 0x752330: 0x24844ab8  addiu       $a0, $a0, 0x4AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 19128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48B8F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48B8F0u, 0x75232Cu, 0x752334u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752334u;
label_752334:
    // 0x752334: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x752334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x752338: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75233c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x75233cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x752340: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x752340u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x752344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752348: 0x3e00008  jr          $ra
    ctx->pc = 0x752348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75234Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752348u;
        // 0x75234c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752350u;
    // 0x752350: 0x3e00008  jr          $ra
    ctx->pc = 0x752350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752350u;
        // 0x752354: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752358u;
    // 0x752358: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x752358u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75235c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75235cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752360: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x752360u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x752364: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752368: 0x24a5d6b0  addiu       $a1, $a1, -0x2950
    ctx->pc = 0x752368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956720));
    // 0x75236c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x75236Cu;
    SET_GPR_U32(ctx, 31, 0x752374u);
    ctx->pc = 0x752370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75236Cu;
    // 0x752370: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x75236Cu, 0x752374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752374u;
label_752374:
    // 0x752374: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752378: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x752378u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75237c: 0x3e00008  jr          $ra
    ctx->pc = 0x75237Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75237Cu;
        // 0x752380: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75237Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752384u;
    // 0x752384: 0x0  nop
    ctx->pc = 0x752384u;
    // NOP
    // 0x752388: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x752388u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x75238c: 0x3e00008  jr          $ra
    ctx->pc = 0x75238Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75238Cu;
        // 0x752390: 0x24425328  addiu       $v0, $v0, 0x5328 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75238Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752394u;
    // 0x752394: 0x0  nop
    ctx->pc = 0x752394u;
    // NOP
    // 0x752398: 0x3e00008  jr          $ra
    ctx->pc = 0x752398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75239Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752398u;
        // 0x75239c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7523A0u;
    // 0x7523a0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7523a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7523a4: 0x3e00008  jr          $ra
    ctx->pc = 0x7523A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7523A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7523A4u;
        // 0x7523a8: 0x2442a748  addiu       $v0, $v0, -0x58B8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944584));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7523A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7523ACu;
    // 0x7523ac: 0x0  nop
    ctx->pc = 0x7523acu;
    // NOP
    // 0x7523b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7523b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7523b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7523b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7523b8: 0xc1ecaf6  jal         func_7B2BD8
    ctx->pc = 0x7523B8u;
    SET_GPR_U32(ctx, 31, 0x7523C0u);
    ctx->pc = 0x7B2BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2BD8u, 0x7523B8u, 0x7523C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523C0u;
label_7523c0:
    // 0x7523c0: 0xc1ecc9a  jal         func_7B3268
    ctx->pc = 0x7523C0u;
    SET_GPR_U32(ctx, 31, 0x7523C8u);
    ctx->pc = 0x7B3268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3268u, 0x7523C0u, 0x7523C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523C8u;
label_7523c8:
    // 0x7523c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7523c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7523cc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7523ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7523d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7523D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7523D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7523D0u;
        // 0x7523d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7523D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7523D8u;
    // 0x7523d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7523d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7523dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7523dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7523e0: 0xc1ecc9c  jal         func_7B3270
    ctx->pc = 0x7523E0u;
    SET_GPR_U32(ctx, 31, 0x7523E8u);
    ctx->pc = 0x7B3270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3270u, 0x7523E0u, 0x7523E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523E8u;
label_7523e8:
    // 0x7523e8: 0xc1ecb0c  jal         func_7B2C30
    ctx->pc = 0x7523E8u;
    SET_GPR_U32(ctx, 31, 0x7523F0u);
    ctx->pc = 0x7B2C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2C30u, 0x7523E8u, 0x7523F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7523F0u;
label_7523f0:
    // 0x7523f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7523f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7523f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7523f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7523f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7523F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7523FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7523F8u;
        // 0x7523fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7523F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752400u;
    // 0x752400: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x752400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752404: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752404u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752408: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x752408u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x75240c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75240cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752410: 0x24a5a748  addiu       $a1, $a1, -0x58B8
    ctx->pc = 0x752410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944584));
    // 0x752414: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x752414u;
    SET_GPR_U32(ctx, 31, 0x75241Cu);
    ctx->pc = 0x752418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752414u;
    // 0x752418: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x752414u, 0x75241Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75241Cu;
label_75241c:
    // 0x75241c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75241cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752420: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x752420u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752424: 0x3e00008  jr          $ra
    ctx->pc = 0x752424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752424u;
        // 0x752428: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75242Cu;
    // 0x75242c: 0x0  nop
    ctx->pc = 0x75242cu;
    // NOP
    // 0x752430: 0x2782cfe0  addiu       $v0, $gp, -0x3020
    ctx->pc = 0x752430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954976));
    // 0x752434: 0x3e00008  jr          $ra
    ctx->pc = 0x752434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75243Cu;
    // 0x75243c: 0x0  nop
    ctx->pc = 0x75243cu;
    // NOP
    // 0x752440: 0x3e00008  jr          $ra
    ctx->pc = 0x752440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752440u;
        // 0x752444: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752448u;
    // 0x752448: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x752448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x75244c: 0x3e00008  jr          $ra
    ctx->pc = 0x75244Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75244Cu;
        // 0x752450: 0x2442a758  addiu       $v0, $v0, -0x58A8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944600));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75244Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752454u;
    // 0x752454: 0x0  nop
    ctx->pc = 0x752454u;
    // NOP
    // 0x752458: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75245c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75245cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752460: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x752460u;
    SET_GPR_U32(ctx, 31, 0x752468u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x752460u, 0x752468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752468u;
label_752468:
    // 0x752468: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752468u;
    {
        const bool branch_taken_0x752468 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x75246Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752468u;
        // 0x75246c: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752468) {
            ctx->pc = 0x752480u;
            goto label_752480;
        }
    }
    ctx->pc = 0x752470u;
    // 0x752470: 0xc1ecc9e  jal         func_7B3278
    ctx->pc = 0x752470u;
    SET_GPR_U32(ctx, 31, 0x752478u);
    ctx->pc = 0x752474u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752470u;
    // 0x752474: 0x24845338  addiu       $a0, $a0, 0x5338 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3278u, 0x752470u, 0x752478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752478u;
label_752478:
    // 0x752478: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x752478u;
    {
        const bool branch_taken_0x752478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x75247Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752478u;
        // 0x75247c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752478) {
            ctx->pc = 0x7524B0u;
            goto label_7524b0;
        }
    }
    ctx->pc = 0x752480u;
label_752480:
    // 0x752480: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x752480u;
    SET_GPR_U32(ctx, 31, 0x752488u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x752480u, 0x752488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752488u;
label_752488:
    // 0x752488: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x752488u;
    {
        const bool branch_taken_0x752488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x752488) {
            ctx->pc = 0x75248Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x752488u;
            // 0x75248c: 0x3c040087  lui         $a0, 0x87 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7524A4u;
            goto label_7524a4;
        }
    }
    ctx->pc = 0x752490u;
    // 0x752490: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x752490u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752494: 0xc1ecc9e  jal         func_7B3278
    ctx->pc = 0x752494u;
    SET_GPR_U32(ctx, 31, 0x75249Cu);
    ctx->pc = 0x752498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752494u;
    // 0x752498: 0x24845350  addiu       $a0, $a0, 0x5350 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3278u, 0x752494u, 0x75249Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75249Cu;
label_75249c:
    // 0x75249c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x75249Cu;
    {
        const bool branch_taken_0x75249c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7524A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75249Cu;
        // 0x7524a0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75249c) {
            ctx->pc = 0x7524B0u;
            goto label_7524b0;
        }
    }
    ctx->pc = 0x7524A4u;
label_7524a4:
    // 0x7524a4: 0xc1ecc9e  jal         func_7B3278
    ctx->pc = 0x7524A4u;
    SET_GPR_U32(ctx, 31, 0x7524ACu);
    ctx->pc = 0x7524A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7524A4u;
    // 0x7524a8: 0x24845368  addiu       $a0, $a0, 0x5368 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3278u, 0x7524A4u, 0x7524ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7524ACu;
label_7524ac:
    // 0x7524ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7524acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7524b0:
    // 0x7524b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7524b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7524b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7524B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7524B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7524B4u;
        // 0x7524b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7524B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7524BCu;
    // 0x7524bc: 0x0  nop
    ctx->pc = 0x7524bcu;
    // NOP
    // 0x7524c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7524c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7524c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7524c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7524c8: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x7524C8u;
    SET_GPR_U32(ctx, 31, 0x7524D0u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x7524C8u, 0x7524D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7524D0u;
label_7524d0:
    // 0x7524d0: 0xc1eccca  jal         func_7B3328
    ctx->pc = 0x7524D0u;
    SET_GPR_U32(ctx, 31, 0x7524D8u);
    ctx->pc = 0x7B3328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3328u, 0x7524D0u, 0x7524D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7524D8u;
label_7524d8:
    // 0x7524d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7524d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7524dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7524dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7524e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7524E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7524E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7524E0u;
        // 0x7524e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7524E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7524E8u;
    // 0x7524e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7524e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7524ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7524ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7524f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7524f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7524f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7524f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7524f8: 0x24a5d6c0  addiu       $a1, $a1, -0x2940
    ctx->pc = 0x7524f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956736));
    // 0x7524fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7524FCu;
    SET_GPR_U32(ctx, 31, 0x752504u);
    ctx->pc = 0x752500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7524FCu;
    // 0x752500: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7524FCu, 0x752504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752504u;
label_752504:
    // 0x752504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752508: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x752508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x75250c: 0x3e00008  jr          $ra
    ctx->pc = 0x75250Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75250Cu;
        // 0x752510: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75250Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752514u;
    // 0x752514: 0x0  nop
    ctx->pc = 0x752514u;
    // NOP
    // 0x752518: 0x2782cff0  addiu       $v0, $gp, -0x3010
    ctx->pc = 0x752518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954992));
    // 0x75251c: 0x3e00008  jr          $ra
    ctx->pc = 0x75251Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75251Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752524u;
    // 0x752524: 0x0  nop
    ctx->pc = 0x752524u;
    // NOP
    // 0x752528: 0x3e00008  jr          $ra
    ctx->pc = 0x752528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75252Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752528u;
        // 0x75252c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752530u;
    // 0x752530: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x752530u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x752534: 0x3e00008  jr          $ra
    ctx->pc = 0x752534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752534u;
        // 0x752538: 0x2442d6d0  addiu       $v0, $v0, -0x2930 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956752));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75253Cu;
    // 0x75253c: 0x0  nop
    ctx->pc = 0x75253cu;
    // NOP
    // 0x752540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752544: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752548: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x752548u;
    SET_GPR_U32(ctx, 31, 0x752550u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x752548u, 0x752550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752550u;
label_752550:
    // 0x752550: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752550u;
    {
        const bool branch_taken_0x752550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x752550) {
            ctx->pc = 0x752568u;
            goto label_752568;
        }
    }
    ctx->pc = 0x752558u;
    // 0x752558: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x752558u;
    SET_GPR_U32(ctx, 31, 0x752560u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x752558u, 0x752560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752560u;
label_752560:
    // 0x752560: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752560u;
    {
        const bool branch_taken_0x752560 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x752560) {
            ctx->pc = 0x752578u;
            goto label_752578;
        }
    }
    ctx->pc = 0x752568u;
label_752568:
    // 0x752568: 0xc2050e0  jal         func_814380
    ctx->pc = 0x752568u;
    SET_GPR_U32(ctx, 31, 0x752570u);
    ctx->pc = 0x75256Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752568u;
    // 0x75256c: 0x24040a5f  addiu       $a0, $zero, 0xA5F (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2655));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814380u, 0x752568u, 0x752570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752570u;
label_752570:
    // 0x752570: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x752570u;
    {
        const bool branch_taken_0x752570 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752570u;
        // 0x752574: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752570) {
            ctx->pc = 0x752584u;
            goto label_752584;
        }
    }
    ctx->pc = 0x752578u;
label_752578:
    // 0x752578: 0xc2050e0  jal         func_814380
    ctx->pc = 0x752578u;
    SET_GPR_U32(ctx, 31, 0x752580u);
    ctx->pc = 0x75257Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752578u;
    // 0x75257c: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814380u, 0x752578u, 0x752580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752580u;
label_752580:
    // 0x752580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_752584:
    // 0x752584: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752588: 0x3e00008  jr          $ra
    ctx->pc = 0x752588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75258Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752588u;
        // 0x75258c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752590u;
    // 0x752590: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752590u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752594: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752594u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752598: 0xc2050f4  jal         func_8143D0
    ctx->pc = 0x752598u;
    SET_GPR_U32(ctx, 31, 0x7525A0u);
    ctx->pc = 0x8143D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8143D0u, 0x752598u, 0x7525A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7525A0u;
label_7525a0:
    // 0x7525a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7525a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7525a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7525a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7525a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7525A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7525ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7525A8u;
        // 0x7525ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7525A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7525B0u;
    // 0x7525b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7525b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7525b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7525b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7525b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7525b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7525bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7525bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7525c0: 0x24a5a768  addiu       $a1, $a1, -0x5898
    ctx->pc = 0x7525c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944616));
    // 0x7525c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7525C4u;
    SET_GPR_U32(ctx, 31, 0x7525CCu);
    ctx->pc = 0x7525C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7525C4u;
    // 0x7525c8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7525C4u, 0x7525CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7525CCu;
label_7525cc:
    // 0x7525cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7525ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7525d0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x7525d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7525d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7525D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7525D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7525D4u;
        // 0x7525d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7525D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7525DCu;
    // 0x7525dc: 0x0  nop
    ctx->pc = 0x7525dcu;
    // NOP
    // 0x7525e0: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x7525e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x7525e4: 0x3e00008  jr          $ra
    ctx->pc = 0x7525E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7525E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7525E4u;
        // 0x7525e8: 0x24425378  addiu       $v0, $v0, 0x5378 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7525E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7525ECu;
    // 0x7525ec: 0x0  nop
    ctx->pc = 0x7525ecu;
    // NOP
    // 0x7525f0: 0x3e00008  jr          $ra
    ctx->pc = 0x7525F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7525F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7525F0u;
        // 0x7525f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7525F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7525F8u;
    // 0x7525f8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7525f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7525fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7525FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7525FCu;
        // 0x752600: 0x2442a780  addiu       $v0, $v0, -0x5880 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7525FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752604u;
    // 0x752604: 0x0  nop
    ctx->pc = 0x752604u;
    // NOP
    // 0x752608: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x752608u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75260c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x75260cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752610: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x752610u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x752614: 0xc1edc9c  jal         func_7B7270
    ctx->pc = 0x752614u;
    SET_GPR_U32(ctx, 31, 0x75261Cu);
    ctx->pc = 0x752618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752614u;
    // 0x752618: 0x248457e0  addiu       $a0, $a0, 0x57E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22496));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7270u, 0x752614u, 0x75261Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75261Cu;
label_75261c:
    // 0x75261c: 0xc1edca6  jal         func_7B7298
    ctx->pc = 0x75261Cu;
    SET_GPR_U32(ctx, 31, 0x752624u);
    ctx->pc = 0x752620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75261Cu;
    // 0x752620: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7298u, 0x75261Cu, 0x752624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752624u;
label_752624:
    // 0x752624: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x752624u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752628: 0xc1ed9f6  jal         func_7B67D8
    ctx->pc = 0x752628u;
    SET_GPR_U32(ctx, 31, 0x752630u);
    ctx->pc = 0x75262Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752628u;
    // 0x75262c: 0x24845388  addiu       $a0, $a0, 0x5388 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B67D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B67D8u, 0x752628u, 0x752630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752630u;
label_752630:
    // 0x752630: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x752630u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752634: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x752634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752638: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x752638u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x75263c: 0xc1ee59e  jal         func_7B9678
    ctx->pc = 0x75263Cu;
    SET_GPR_U32(ctx, 31, 0x752644u);
    ctx->pc = 0x752640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75263Cu;
    // 0x752640: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B9678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B9678u, 0x75263Cu, 0x752644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752644u;
label_752644:
    // 0x752644: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x752644u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x752648: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x752648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75264c: 0xc1ee5ee  jal         func_7B97B8
    ctx->pc = 0x75264Cu;
    SET_GPR_U32(ctx, 31, 0x752654u);
    ctx->pc = 0x752650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75264Cu;
    // 0x752650: 0x2484d6e0  addiu       $a0, $a0, -0x2920 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B97B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B97B8u, 0x75264Cu, 0x752654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752654u;
label_752654:
    // 0x752654: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x752654u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x752658: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x752658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75265c: 0xc1ee5ee  jal         func_7B97B8
    ctx->pc = 0x75265Cu;
    SET_GPR_U32(ctx, 31, 0x752664u);
    ctx->pc = 0x752660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75265Cu;
    // 0x752660: 0x2484d6f0  addiu       $a0, $a0, -0x2910 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B97B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B97B8u, 0x75265Cu, 0x752664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752664u;
label_752664:
    // 0x752664: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x752664u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752668: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x752668u;
    SET_GPR_U32(ctx, 31, 0x752670u);
    ctx->pc = 0x75266Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752668u;
    // 0x75266c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x752668u, 0x752670u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752670u;
label_752670:
    // 0x752670: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x752670u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x752674: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752678: 0x3e00008  jr          $ra
    ctx->pc = 0x752678u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75267Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752678u;
        // 0x75267c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752678u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752680u;
    // 0x752680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752688: 0xc1eda9c  jal         func_7B6A70
    ctx->pc = 0x752688u;
    SET_GPR_U32(ctx, 31, 0x752690u);
    ctx->pc = 0x7B6A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6A70u, 0x752688u, 0x752690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752690u;
label_752690:
    // 0x752690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752694: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752698: 0x3e00008  jr          $ra
    ctx->pc = 0x752698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75269Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752698u;
        // 0x75269c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7526A0u;
    // 0x7526a0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7526a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7526a4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7526a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7526a8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7526a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7526ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7526acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7526b0: 0x24a5a740  addiu       $a1, $a1, -0x58C0
    ctx->pc = 0x7526b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944576));
    // 0x7526b4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7526B4u;
    SET_GPR_U32(ctx, 31, 0x7526BCu);
    ctx->pc = 0x7526B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7526B4u;
    // 0x7526b8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7526B4u, 0x7526BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7526BCu;
label_7526bc:
    // 0x7526bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7526bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7526c0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7526c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7526c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7526C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7526C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7526C4u;
        // 0x7526c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7526C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7526CCu;
    // 0x7526cc: 0x0  nop
    ctx->pc = 0x7526ccu;
    // NOP
    // 0x7526d0: 0x2782d018  addiu       $v0, $gp, -0x2FE8
    ctx->pc = 0x7526d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955032));
    // 0x7526d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7526D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7526D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7526DCu;
    // 0x7526dc: 0x0  nop
    ctx->pc = 0x7526dcu;
    // NOP
    // 0x7526e0: 0x3e00008  jr          $ra
    ctx->pc = 0x7526E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7526E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7526E0u;
        // 0x7526e4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7526E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7526E8u;
    // 0x7526e8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7526e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7526ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7526ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7526F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7526ECu;
        // 0x7526f0: 0x2442a790  addiu       $v0, $v0, -0x5870 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7526ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7526F4u;
    // 0x7526f4: 0x0  nop
    ctx->pc = 0x7526f4u;
    // NOP
    // 0x7526f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7526f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7526fc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x7526fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752704: 0xc1ef84a  jal         func_7BE128
    ctx->pc = 0x752704u;
    SET_GPR_U32(ctx, 31, 0x75270Cu);
    ctx->pc = 0x752708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752704u;
    // 0x752708: 0x24845808  addiu       $a0, $a0, 0x5808 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BE128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE128u, 0x752704u, 0x75270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75270Cu;
label_75270c:
    // 0x75270c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75270cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752714: 0x3e00008  jr          $ra
    ctx->pc = 0x752714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752714u;
        // 0x752718: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75271Cu;
    // 0x75271c: 0x0  nop
    ctx->pc = 0x75271cu;
    // NOP
    // 0x752720: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752724: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752724u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752728: 0xc1ef85e  jal         func_7BE178
    ctx->pc = 0x752728u;
    SET_GPR_U32(ctx, 31, 0x752730u);
    ctx->pc = 0x7BE178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BE178u, 0x752728u, 0x752730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752730u;
label_752730:
    // 0x752730: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752730u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752734: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752738: 0x3e00008  jr          $ra
    ctx->pc = 0x752738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75273Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752738u;
        // 0x75273c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752738u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752740u;
    // 0x752740: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x752740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752744: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752744u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752748: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x752748u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x75274c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75274cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752750: 0x24a5a740  addiu       $a1, $a1, -0x58C0
    ctx->pc = 0x752750u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944576));
    // 0x752754: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x752754u;
    SET_GPR_U32(ctx, 31, 0x75275Cu);
    ctx->pc = 0x752758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752754u;
    // 0x752758: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x752754u, 0x75275Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75275Cu;
label_75275c:
    // 0x75275c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75275cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752760: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x752760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x752764: 0x3e00008  jr          $ra
    ctx->pc = 0x752764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752764u;
        // 0x752768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75276Cu;
    // 0x75276c: 0x0  nop
    ctx->pc = 0x75276cu;
    // NOP
    // 0x752770: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x752770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x752774: 0x3e00008  jr          $ra
    ctx->pc = 0x752774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752774u;
        // 0x752778: 0x24425830  addiu       $v0, $v0, 0x5830 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22576));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75277Cu;
    // 0x75277c: 0x0  nop
    ctx->pc = 0x75277cu;
    // NOP
    // 0x752780: 0x3e00008  jr          $ra
    ctx->pc = 0x752780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752780u;
        // 0x752784: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752788u;
    // 0x752788: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x752788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x75278c: 0x3e00008  jr          $ra
    ctx->pc = 0x75278Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75278Cu;
        // 0x752790: 0x2442a790  addiu       $v0, $v0, -0x5870 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944656));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75278Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752794u;
    // 0x752794: 0x0  nop
    ctx->pc = 0x752794u;
    // NOP
    // 0x752798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x752798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x75279c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x75279cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7527a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7527a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7527a4: 0xc1f0374  jal         func_7C0DD0
    ctx->pc = 0x7527A4u;
    SET_GPR_U32(ctx, 31, 0x7527ACu);
    ctx->pc = 0x7527A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527A4u;
    // 0x7527a8: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0DD0u, 0x7527A4u, 0x7527ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527ACu;
label_7527ac:
    // 0x7527ac: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7527acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7527b0: 0x26106580  addiu       $s0, $s0, 0x6580
    ctx->pc = 0x7527b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 25984));
    // 0x7527b4: 0xc1f053e  jal         func_7C14F8
    ctx->pc = 0x7527B4u;
    SET_GPR_U32(ctx, 31, 0x7527BCu);
    ctx->pc = 0x7527B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527B4u;
    // 0x7527b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C14F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C14F8u, 0x7527B4u, 0x7527BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527BCu;
label_7527bc:
    // 0x7527bc: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x7527bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x7527c0: 0xc1f031c  jal         func_7C0C70
    ctx->pc = 0x7527C0u;
    SET_GPR_U32(ctx, 31, 0x7527C8u);
    ctx->pc = 0x7527C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527C0u;
    // 0x7527c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0C70u, 0x7527C0u, 0x7527C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527C8u;
label_7527c8:
    // 0x7527c8: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x7527C8u;
    SET_GPR_U32(ctx, 31, 0x7527D0u);
    ctx->pc = 0x7527CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527C8u;
    // 0x7527cc: 0x24040017  addiu       $a0, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x7527C8u, 0x7527D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527D0u;
label_7527d0:
    // 0x7527d0: 0xc1f032a  jal         func_7C0CA8
    ctx->pc = 0x7527D0u;
    SET_GPR_U32(ctx, 31, 0x7527D8u);
    ctx->pc = 0x7527D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527D0u;
    // 0x7527d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CA8u, 0x7527D0u, 0x7527D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527D8u;
label_7527d8:
    // 0x7527d8: 0xc1ecc90  jal         func_7B3240
    ctx->pc = 0x7527D8u;
    SET_GPR_U32(ctx, 31, 0x7527E0u);
    ctx->pc = 0x7527DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527D8u;
    // 0x7527dc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3240u, 0x7527D8u, 0x7527E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527E0u;
label_7527e0:
    // 0x7527e0: 0xc1f03a8  jal         func_7C0EA0
    ctx->pc = 0x7527E0u;
    SET_GPR_U32(ctx, 31, 0x7527E8u);
    ctx->pc = 0x7527E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527E0u;
    // 0x7527e4: 0x34048980  ori         $a0, $zero, 0x8980 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)35200);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0EA0u, 0x7527E0u, 0x7527E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527E8u;
label_7527e8:
    // 0x7527e8: 0xc1ecc90  jal         func_7B3240
    ctx->pc = 0x7527E8u;
    SET_GPR_U32(ctx, 31, 0x7527F0u);
    ctx->pc = 0x7527ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527E8u;
    // 0x7527ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3240u, 0x7527E8u, 0x7527F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7527F0u;
label_7527f0:
    // 0x7527f0: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x7527f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x7527f4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7527f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7527f8: 0xc1efeb0  jal         func_7BFAC0
    ctx->pc = 0x7527F8u;
    SET_GPR_U32(ctx, 31, 0x752800u);
    ctx->pc = 0x7527FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7527F8u;
    // 0x7527fc: 0x24a55840  addiu       $a1, $a1, 0x5840 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BFAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFAC0u, 0x7527F8u, 0x752800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752800u;
label_752800:
    // 0x752800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x752800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x752804: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752804u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75280c: 0x3e00008  jr          $ra
    ctx->pc = 0x75280Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75280Cu;
        // 0x752810: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75280Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752814u;
    // 0x752814: 0x0  nop
    ctx->pc = 0x752814u;
    // NOP
    // 0x752818: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752818u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75281c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75281cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752820: 0xc1f0392  jal         func_7C0E48
    ctx->pc = 0x752820u;
    SET_GPR_U32(ctx, 31, 0x752828u);
    ctx->pc = 0x7C0E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0E48u, 0x752820u, 0x752828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752828u;
label_752828:
    // 0x752828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75282c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75282cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752830: 0x3e00008  jr          $ra
    ctx->pc = 0x752830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752830u;
        // 0x752834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752838u;
    // 0x752838: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x752838u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75283c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75283cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752840: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x752840u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x752844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752848: 0x24a5a740  addiu       $a1, $a1, -0x58C0
    ctx->pc = 0x752848u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944576));
    // 0x75284c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x75284Cu;
    SET_GPR_U32(ctx, 31, 0x752854u);
    ctx->pc = 0x752850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75284Cu;
    // 0x752850: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x75284Cu, 0x752854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752854u;
label_752854:
    // 0x752854: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752854u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752858: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x752858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x75285c: 0x3e00008  jr          $ra
    ctx->pc = 0x75285Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75285Cu;
        // 0x752860: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75285Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752864u;
    // 0x752864: 0x0  nop
    ctx->pc = 0x752864u;
    // NOP
    // 0x752868: 0x2782d028  addiu       $v0, $gp, -0x2FD8
    ctx->pc = 0x752868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955048));
    // 0x75286c: 0x3e00008  jr          $ra
    ctx->pc = 0x75286Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75286Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752874u;
    // 0x752874: 0x0  nop
    ctx->pc = 0x752874u;
    // NOP
    // 0x752878: 0x3e00008  jr          $ra
    ctx->pc = 0x752878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75287Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752878u;
        // 0x75287c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752878u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752880u;
    // 0x752880: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x752880u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x752884: 0x3e00008  jr          $ra
    ctx->pc = 0x752884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752884u;
        // 0x752888: 0x2442a7a0  addiu       $v0, $v0, -0x5860 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944672));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75288Cu;
    // 0x75288c: 0x0  nop
    ctx->pc = 0x75288cu;
    // NOP
    // 0x752890: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752894: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752898: 0xc1f06dc  jal         func_7C1B70
    ctx->pc = 0x752898u;
    SET_GPR_U32(ctx, 31, 0x7528A0u);
    ctx->pc = 0x7C1B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1B70u, 0x752898u, 0x7528A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7528A0u;
label_7528a0:
    // 0x7528a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7528a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7528a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7528a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7528a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7528A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7528ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7528A8u;
        // 0x7528ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7528A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7528B0u;
    // 0x7528b0: 0x3e00008  jr          $ra
    ctx->pc = 0x7528B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7528B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7528B0u;
        // 0x7528b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7528B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7528B8u;
    // 0x7528b8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x7528b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7528bc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7528bcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7528c0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7528c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7528c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7528c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7528c8: 0x24a5a7a8  addiu       $a1, $a1, -0x5858
    ctx->pc = 0x7528c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944680));
    // 0x7528cc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7528CCu;
    SET_GPR_U32(ctx, 31, 0x7528D4u);
    ctx->pc = 0x7528D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7528CCu;
    // 0x7528d0: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7528CCu, 0x7528D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7528D4u;
label_7528d4:
    // 0x7528d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7528d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7528d8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7528d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7528dc: 0x3e00008  jr          $ra
    ctx->pc = 0x7528DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7528E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7528DCu;
        // 0x7528e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7528DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7528E4u;
    // 0x7528e4: 0x0  nop
    ctx->pc = 0x7528e4u;
    // NOP
    // 0x7528e8: 0x2782d040  addiu       $v0, $gp, -0x2FC0
    ctx->pc = 0x7528e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955072));
    // 0x7528ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7528ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7528ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7528F4u;
    // 0x7528f4: 0x0  nop
    ctx->pc = 0x7528f4u;
    // NOP
    // 0x7528f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7528F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7528FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7528F8u;
        // 0x7528fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7528F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752900u;
    // 0x752900: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x752900u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x752904: 0x3e00008  jr          $ra
    ctx->pc = 0x752904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752904u;
        // 0x752908: 0x2442a7b8  addiu       $v0, $v0, -0x5848 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944696));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75290Cu;
    // 0x75290c: 0x0  nop
    ctx->pc = 0x75290cu;
    // NOP
    // 0x752910: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752914: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752918: 0xc2053cc  jal         func_814F30
    ctx->pc = 0x752918u;
    SET_GPR_U32(ctx, 31, 0x752920u);
    ctx->pc = 0x814F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814F30u, 0x752918u, 0x752920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752920u;
label_752920:
    // 0x752920: 0xc2044c4  jal         func_811310
    ctx->pc = 0x752920u;
    SET_GPR_U32(ctx, 31, 0x752928u);
    ctx->pc = 0x752924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752920u;
    // 0x752924: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811310u, 0x752920u, 0x752928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752928u;
label_752928:
    // 0x752928: 0x3c040047  lui         $a0, 0x47
    ctx->pc = 0x752928u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)71 << 16));
    // 0x75292c: 0xc2041f8  jal         func_8107E0
    ctx->pc = 0x75292Cu;
    SET_GPR_U32(ctx, 31, 0x752934u);
    ctx->pc = 0x752930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75292Cu;
    // 0x752930: 0x2484ba80  addiu       $a0, $a0, -0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8107E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8107E0u, 0x75292Cu, 0x752934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752934u;
label_752934:
    // 0x752934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752938: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x75293c: 0x3e00008  jr          $ra
    ctx->pc = 0x75293Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75293Cu;
        // 0x752940: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75293Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752944u;
    // 0x752944: 0x0  nop
    ctx->pc = 0x752944u;
    // NOP
    // 0x752948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x75294c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75294cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752950: 0xc2053ee  jal         func_814FB8
    ctx->pc = 0x752950u;
    SET_GPR_U32(ctx, 31, 0x752958u);
    ctx->pc = 0x814FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FB8u, 0x752950u, 0x752958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752958u;
label_752958:
    // 0x752958: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752958u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75295c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x75295cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752960: 0x3e00008  jr          $ra
    ctx->pc = 0x752960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752960u;
        // 0x752964: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752968u;
    // 0x752968: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x752968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75296c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x75296cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752970: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x752970u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x752974: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752974u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752978: 0x24a5a740  addiu       $a1, $a1, -0x58C0
    ctx->pc = 0x752978u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944576));
    // 0x75297c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x75297Cu;
    SET_GPR_U32(ctx, 31, 0x752984u);
    ctx->pc = 0x752980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75297Cu;
    // 0x752980: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x75297Cu, 0x752984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752984u;
label_752984:
    // 0x752984: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752988: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x752988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x75298c: 0x3e00008  jr          $ra
    ctx->pc = 0x75298Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75298Cu;
        // 0x752990: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75298Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752994u;
    // 0x752994: 0x0  nop
    ctx->pc = 0x752994u;
    // NOP
    // 0x752998: 0x2782d050  addiu       $v0, $gp, -0x2FB0
    ctx->pc = 0x752998u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955088));
    // 0x75299c: 0x3e00008  jr          $ra
    ctx->pc = 0x75299Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75299Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7529A4u;
    // 0x7529a4: 0x0  nop
    ctx->pc = 0x7529a4u;
    // NOP
    // 0x7529a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7529A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7529ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7529A8u;
        // 0x7529ac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7529A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7529B0u;
    // 0x7529b0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7529b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x7529b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7529B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7529B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7529B4u;
        // 0x7529b8: 0x2442a7c8  addiu       $v0, $v0, -0x5838 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944712));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7529B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7529BCu;
    // 0x7529bc: 0x0  nop
    ctx->pc = 0x7529bcu;
    // NOP
    // 0x7529c0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7529c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7529c4: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x7529c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x7529c8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7529c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7529cc: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x7529ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x7529d0: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7529d0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7529d4: 0x240a5dc0  addiu       $t2, $zero, 0x5DC0
    ctx->pc = 0x7529d4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    // 0x7529d8: 0x2463f8c0  addiu       $v1, $v1, -0x740
    ctx->pc = 0x7529d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965440));
    // 0x7529dc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x7529dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x7529e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x7529e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7529e4: 0x2407000c  addiu       $a3, $zero, 0xC
    ctx->pc = 0x7529e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x7529e8: 0x24080040  addiu       $t0, $zero, 0x40
    ctx->pc = 0x7529e8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x7529ec: 0x3c040001  lui         $a0, 0x1
    ctx->pc = 0x7529ecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)1 << 16));
    // 0x7529f0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x7529f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7529f4: 0x34420600  ori         $v0, $v0, 0x600
    ctx->pc = 0x7529f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1536);
    // 0x7529f8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7529f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7529fc: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7529fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x752a00: 0xa3b00035  sb          $s0, 0x35($sp)
    ctx->pc = 0x752a00u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 53), (uint8_t)GPR_U32(ctx, 16));
    // 0x752a04: 0xa3b00036  sb          $s0, 0x36($sp)
    ctx->pc = 0x752a04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 54), (uint8_t)GPR_U32(ctx, 16));
    // 0x752a08: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x752a08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x752a0c: 0xa7a50010  sh          $a1, 0x10($sp)
    ctx->pc = 0x752a0cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 16), (uint16_t)GPR_U32(ctx, 5));
    // 0x752a10: 0xa7a90012  sh          $t1, 0x12($sp)
    ctx->pc = 0x752a10u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 18), (uint16_t)GPR_U32(ctx, 9));
    // 0x752a14: 0xa7a60016  sh          $a2, 0x16($sp)
    ctx->pc = 0x752a14u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 22), (uint16_t)GPR_U32(ctx, 6));
    // 0x752a18: 0xa7a70018  sh          $a3, 0x18($sp)
    ctx->pc = 0x752a18u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 24), (uint16_t)GPR_U32(ctx, 7));
    // 0x752a1c: 0xa7aa001c  sh          $t2, 0x1C($sp)
    ctx->pc = 0x752a1cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 28), (uint16_t)GPR_U32(ctx, 10));
    // 0x752a20: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x752a20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x752a24: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x752a24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x752a28: 0xa7a90014  sh          $t1, 0x14($sp)
    ctx->pc = 0x752a28u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 9));
    // 0x752a2c: 0xa7a0001e  sh          $zero, 0x1E($sp)
    ctx->pc = 0x752a2cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x752a30: 0xa7aa001a  sh          $t2, 0x1A($sp)
    ctx->pc = 0x752a30u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 26), (uint16_t)GPR_U32(ctx, 10));
    // 0x752a34: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x752a34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x752a38: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x752a38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x752a3c: 0xa3a00034  sb          $zero, 0x34($sp)
    ctx->pc = 0x752a3cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 52), (uint8_t)GPR_U32(ctx, 0));
    // 0x752a40: 0xc1d3b5c  jal         func_74ED70
    ctx->pc = 0x752A40u;
    SET_GPR_U32(ctx, 31, 0x752A48u);
    ctx->pc = 0x752A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A40u;
    // 0x752a44: 0xafa00024  sw          $zero, 0x24($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74ED70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74ED70u, 0x752A40u, 0x752A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A48u;
label_752a48:
    // 0x752a48: 0xc1f8432  jal         func_7E10C8
    ctx->pc = 0x752A48u;
    SET_GPR_U32(ctx, 31, 0x752A50u);
    ctx->pc = 0x752A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A48u;
    // 0x752a4c: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E10C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E10C8u, 0x752A48u, 0x752A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A50u;
label_752a50:
    // 0x752a50: 0xc1f7ebc  jal         func_7DFAF0
    ctx->pc = 0x752A50u;
    SET_GPR_U32(ctx, 31, 0x752A58u);
    ctx->pc = 0x752A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A50u;
    // 0x752a54: 0x2800b  movn        $s0, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFAF0u, 0x752A50u, 0x752A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A58u;
label_752a58:
    // 0x752a58: 0xc1f76ba  jal         func_7DDAE8
    ctx->pc = 0x752A58u;
    SET_GPR_U32(ctx, 31, 0x752A60u);
    ctx->pc = 0x752A5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A58u;
    // 0x752a5c: 0x24040040  addiu       $a0, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDAE8u, 0x752A58u, 0x752A60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A60u;
label_752a60:
    // 0x752a60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x752a60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752a64: 0xc1f6e44  jal         func_7DB910
    ctx->pc = 0x752A64u;
    SET_GPR_U32(ctx, 31, 0x752A6Cu);
    ctx->pc = 0x752A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752A64u;
    // 0x752a68: 0x3b0200b  movn        $a0, $sp, $s0 (Delay Slot)
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 29));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB910u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB910u, 0x752A64u, 0x752A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A6Cu;
label_752a6c:
    // 0x752a6c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x752a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x752a70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752a74: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x752a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x752a78: 0x3e00008  jr          $ra
    ctx->pc = 0x752A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752A78u;
        // 0x752a7c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752A80u;
    // 0x752a80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752a84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752a88: 0xc1f6f48  jal         func_7DBD20
    ctx->pc = 0x752A88u;
    SET_GPR_U32(ctx, 31, 0x752A90u);
    ctx->pc = 0x7DBD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBD20u, 0x752A88u, 0x752A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A90u;
label_752a90:
    // 0x752a90: 0xc1f7ec4  jal         func_7DFB10
    ctx->pc = 0x752A90u;
    SET_GPR_U32(ctx, 31, 0x752A98u);
    ctx->pc = 0x7DFB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB10u, 0x752A90u, 0x752A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752A98u;
label_752a98:
    // 0x752a98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752a98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752a9c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752aa0: 0x3e00008  jr          $ra
    ctx->pc = 0x752AA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752AA0u;
        // 0x752aa4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752AA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752AA8u;
    // 0x752aa8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x752aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752aac: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752aacu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752ab0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x752ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x752ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752ab8: 0x24a5a740  addiu       $a1, $a1, -0x58C0
    ctx->pc = 0x752ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944576));
    // 0x752abc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x752ABCu;
    SET_GPR_U32(ctx, 31, 0x752AC4u);
    ctx->pc = 0x752AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752ABCu;
    // 0x752ac0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x752ABCu, 0x752AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752AC4u;
label_752ac4:
    // 0x752ac4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752ac4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752ac8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x752ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x752acc: 0x3e00008  jr          $ra
    ctx->pc = 0x752ACCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752ACCu;
        // 0x752ad0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752ACCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752AD4u;
    // 0x752ad4: 0x0  nop
    ctx->pc = 0x752ad4u;
    // NOP
    // 0x752ad8: 0x2782d060  addiu       $v0, $gp, -0x2FA0
    ctx->pc = 0x752ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294955104));
    // 0x752adc: 0x3e00008  jr          $ra
    ctx->pc = 0x752ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752AE4u;
    // 0x752ae4: 0x0  nop
    ctx->pc = 0x752ae4u;
    // NOP
    // 0x752ae8: 0x3e00008  jr          $ra
    ctx->pc = 0x752AE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752AE8u;
        // 0x752aec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752AE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752AF0u;
    // 0x752af0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x752af0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x752af4: 0x3e00008  jr          $ra
    ctx->pc = 0x752AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752AF4u;
        // 0x752af8: 0x2442d700  addiu       $v0, $v0, -0x2900 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956800));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752AFCu;
    // 0x752afc: 0x0  nop
    ctx->pc = 0x752afcu;
    // NOP
    // 0x752b00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x752b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752b04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752b08: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x752b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x752b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752b10: 0x24a5d710  addiu       $a1, $a1, -0x28F0
    ctx->pc = 0x752b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956816));
    // 0x752b14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x752B14u;
    SET_GPR_U32(ctx, 31, 0x752B1Cu);
    ctx->pc = 0x752B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752B14u;
    // 0x752b18: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x752B14u, 0x752B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B1Cu;
label_752b1c:
    // 0x752b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752b20: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x752b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x752b24: 0x3e00008  jr          $ra
    ctx->pc = 0x752B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752B24u;
        // 0x752b28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752B2Cu;
    // 0x752b2c: 0x0  nop
    ctx->pc = 0x752b2cu;
    // NOP
    // 0x752b30: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752b34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752b34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752b38: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x752B38u;
    SET_GPR_U32(ctx, 31, 0x752B40u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x752B38u, 0x752B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B40u;
label_752b40:
    // 0x752b40: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x752B40u;
    {
        const bool branch_taken_0x752b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x752b40) {
            ctx->pc = 0x752B58u;
            goto label_752b58;
        }
    }
    ctx->pc = 0x752B48u;
    // 0x752b48: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x752B48u;
    SET_GPR_U32(ctx, 31, 0x752B50u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x752B48u, 0x752B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B50u;
label_752b50:
    // 0x752b50: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x752B50u;
    {
        const bool branch_taken_0x752b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x752b50) {
            ctx->pc = 0x752B88u;
            goto label_752b88;
        }
    }
    ctx->pc = 0x752B58u;
label_752b58:
    // 0x752b58: 0xc1eff5a  jal         func_7BFD68
    ctx->pc = 0x752B58u;
    SET_GPR_U32(ctx, 31, 0x752B60u);
    ctx->pc = 0x7BFD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFD68u, 0x752B58u, 0x752B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B60u;
label_752b60:
    // 0x752b60: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x752b60u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x752b64: 0x24635900  addiu       $v1, $v1, 0x5900
    ctx->pc = 0x752b64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22784));
    // 0x752b68: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x752b68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x752b6c: 0xc1fd534  jal         func_7F54D0
    ctx->pc = 0x752B6Cu;
    SET_GPR_U32(ctx, 31, 0x752B74u);
    ctx->pc = 0x752B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752B6Cu;
    // 0x752b70: 0xa4620008  sh          $v0, 0x8($v1) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 3), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F54D0u, 0x752B6Cu, 0x752B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B74u;
label_752b74:
    // 0x752b74: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x752b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x752b78: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x752B78u;
    SET_GPR_U32(ctx, 31, 0x752B80u);
    ctx->pc = 0x752B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752B78u;
    // 0x752b7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x752B78u, 0x752B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B80u;
label_752b80:
    // 0x752b80: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x752B80u;
    {
        const bool branch_taken_0x752b80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x752B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752B80u;
        // 0x752b84: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x752b80) {
            ctx->pc = 0x752BA4u;
            goto label_752ba4;
        }
    }
    ctx->pc = 0x752B88u;
label_752b88:
    // 0x752b88: 0xc1eff5a  jal         func_7BFD68
    ctx->pc = 0x752B88u;
    SET_GPR_U32(ctx, 31, 0x752B90u);
    ctx->pc = 0x7BFD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BFD68u, 0x752B88u, 0x752B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752B90u;
label_752b90:
    // 0x752b90: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x752b90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x752b94: 0x24845b08  addiu       $a0, $a0, 0x5B08
    ctx->pc = 0x752b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 23304));
    // 0x752b98: 0xc1fd534  jal         func_7F54D0
    ctx->pc = 0x752B98u;
    SET_GPR_U32(ctx, 31, 0x752BA0u);
    ctx->pc = 0x752B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x752B98u;
    // 0x752b9c: 0xa4820008  sh          $v0, 0x8($a0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F54D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F54D0u, 0x752B98u, 0x752BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752BA0u;
label_752ba0:
    // 0x752ba0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752ba0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_752ba4:
    // 0x752ba4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752ba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x752BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752BA8u;
        // 0x752bac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752BB0u;
    // 0x752bb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x752bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x752bb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x752bb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x752bb8: 0xc1fd562  jal         func_7F5588
    ctx->pc = 0x752BB8u;
    SET_GPR_U32(ctx, 31, 0x752BC0u);
    ctx->pc = 0x7F5588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5588u, 0x752BB8u, 0x752BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x752BC0u;
label_752bc0:
    // 0x752bc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x752bc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x752bc4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x752bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x752bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x752BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x752BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x752BC8u;
        // 0x752bcc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x752BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x752BD0u;
}
