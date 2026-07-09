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

// Function: sub_00482CF8
// Address: 0x482cf8 - 0x483280
void sub_00482CF8_0x482cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00482CF8_0x482cf8");
#endif

    switch (ctx->pc) {
        case 0x482d20u: goto label_482d20;
        case 0x482d40u: goto label_482d40;
        case 0x482d60u: goto label_482d60;
        case 0x482d84u: goto label_482d84;
        case 0x482da4u: goto label_482da4;
        case 0x482e04u: goto label_482e04;
        case 0x482e50u: goto label_482e50;
        case 0x482e70u: goto label_482e70;
        case 0x482e9cu: goto label_482e9c;
        case 0x482ee8u: goto label_482ee8;
        case 0x482f1cu: goto label_482f1c;
        case 0x482f68u: goto label_482f68;
        case 0x482f88u: goto label_482f88;
        case 0x482fb4u: goto label_482fb4;
        case 0x483000u: goto label_483000;
        case 0x483018u: goto label_483018;
        case 0x483030u: goto label_483030;
        case 0x48308cu: goto label_48308c;
        case 0x4830d8u: goto label_4830d8;
        case 0x4830f8u: goto label_4830f8;
        case 0x483124u: goto label_483124;
        case 0x483170u: goto label_483170;
        case 0x483178u: goto label_483178;
        case 0x483198u: goto label_483198;
        case 0x4831a0u: goto label_4831a0;
        case 0x4831ccu: goto label_4831cc;
        case 0x483218u: goto label_483218;
        case 0x483220u: goto label_483220;
        case 0x483228u: goto label_483228;
        case 0x483230u: goto label_483230;
        case 0x483238u: goto label_483238;
        case 0x48326cu: goto label_48326c;
        default: break;
    }

    ctx->pc = 0x482cf8u;

label_482cf8:
    // 0x482cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x482cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x482cfc: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x482cfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x482d00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x482d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x482d04: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x482D04u;
    {
        const bool branch_taken_0x482d04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x482D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482D04u;
        // 0x482d08: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482d04) {
            ctx->pc = 0x482D40u;
            goto label_482d40;
        }
    }
    ctx->pc = 0x482D0Cu;
    // 0x482d0c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x482D0Cu;
    {
        const bool branch_taken_0x482d0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x482D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482D0Cu;
        // 0x482d10: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482d0c) {
            ctx->pc = 0x482D30u;
            goto label_482d30;
        }
    }
    ctx->pc = 0x482D14u;
    // 0x482d14: 0x26104238  addiu       $s0, $s0, 0x4238
    ctx->pc = 0x482d14u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16952));
    // 0x482d18: 0xc1eeec4  jal         func_7BBB10
    ctx->pc = 0x482D18u;
    SET_GPR_U32(ctx, 31, 0x482D20u);
    ctx->pc = 0x482D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482D18u;
    // 0x482d1c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB10u, 0x482D18u, 0x482D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482D20u;
label_482d20:
    // 0x482d20: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x482d20u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x482d24: 0x24638d10  addiu       $v1, $v1, -0x72F0
    ctx->pc = 0x482d24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937872));
    // 0x482d28: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x482D28u;
    {
        const bool branch_taken_0x482d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x482D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482D28u;
        // 0x482d2c: 0xae030020  sw          $v1, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x482d28) {
            ctx->pc = 0x482D40u;
            goto label_482d40;
        }
    }
    ctx->pc = 0x482D30u;
label_482d30:
    // 0x482d30: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x482d30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x482d34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x482d34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x482d38: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482D38u;
    SET_GPR_U32(ctx, 31, 0x482D40u);
    ctx->pc = 0x482D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482D38u;
    // 0x482d3c: 0x24844238  addiu       $a0, $a0, 0x4238 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482D38u, 0x482D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482D40u;
label_482d40:
    // 0x482d40: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x482d40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x482d44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482d44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482d48: 0x3e00008  jr          $ra
    ctx->pc = 0x482D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482D48u;
        // 0x482d4c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482D50u;
    // 0x482d50: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482d54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482d54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482d58: 0xc1eeed2  jal         func_7BBB48
    ctx->pc = 0x482D58u;
    SET_GPR_U32(ctx, 31, 0x482D60u);
    ctx->pc = 0x7BBB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBB48u, 0x482D58u, 0x482D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482D60u;
label_482d60:
    // 0x482d60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482d60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482d64: 0x3e00008  jr          $ra
    ctx->pc = 0x482D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482D64u;
        // 0x482d68: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482D64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482D6Cu;
    // 0x482d6c: 0x0  nop
    ctx->pc = 0x482d6cu;
    // NOP
    // 0x482d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482d74: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x482d74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482d7c: 0xc120b3e  jal         func_482CF8
    ctx->pc = 0x482D7Cu;
    SET_GPR_U32(ctx, 31, 0x482D84u);
    ctx->pc = 0x482D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482D7Cu;
    // 0x482d80: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x482CF8u;
    goto label_482cf8;
    ctx->pc = 0x482D84u;
label_482d84:
    // 0x482d84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482d84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482d88: 0x3e00008  jr          $ra
    ctx->pc = 0x482D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482D88u;
        // 0x482d8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482D90u;
    // 0x482d90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x482d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482d9c: 0xc120b3e  jal         func_482CF8
    ctx->pc = 0x482D9Cu;
    SET_GPR_U32(ctx, 31, 0x482DA4u);
    ctx->pc = 0x482DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482D9Cu;
    // 0x482da0: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x482CF8u;
    goto label_482cf8;
    ctx->pc = 0x482DA4u;
label_482da4:
    // 0x482da4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482da8: 0x3e00008  jr          $ra
    ctx->pc = 0x482DA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482DA8u;
        // 0x482dac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482DA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482DB0u;
    // 0x482db0: 0x278283d0  addiu       $v0, $gp, -0x7C30
    ctx->pc = 0x482db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935504));
    // 0x482db4: 0x3e00008  jr          $ra
    ctx->pc = 0x482DB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482DB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482DBCu;
    // 0x482dbc: 0x0  nop
    ctx->pc = 0x482dbcu;
    // NOP
    // 0x482dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x482DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482DC0u;
        // 0x482dc4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482DC8u;
    // 0x482dc8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x482dc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x482dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x482DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482DCCu;
        // 0x482dd0: 0x24425b48  addiu       $v0, $v0, 0x5B48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23368));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482DD4u;
    // 0x482dd4: 0x0  nop
    ctx->pc = 0x482dd4u;
    // NOP
    // 0x482dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x482DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482DD8u;
        // 0x482ddc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482DE0u;
    // 0x482de0: 0x3e00008  jr          $ra
    ctx->pc = 0x482DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482DE0u;
        // 0x482de4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482DE8u;
    // 0x482de8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x482de8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482dec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482decu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482df0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x482df0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x482df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482df8: 0x24a55b38  addiu       $a1, $a1, 0x5B38
    ctx->pc = 0x482df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23352));
    // 0x482dfc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x482DFCu;
    SET_GPR_U32(ctx, 31, 0x482E04u);
    ctx->pc = 0x482E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482DFCu;
    // 0x482e00: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x482DFCu, 0x482E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482E04u;
label_482e04:
    // 0x482e04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482e04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482e08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482e08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482e0c: 0x3e00008  jr          $ra
    ctx->pc = 0x482E0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482E0Cu;
        // 0x482e10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482E0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482E14u;
    // 0x482e14: 0x0  nop
    ctx->pc = 0x482e14u;
    // NOP
    // 0x482e18: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482e1c: 0x3e00008  jr          $ra
    ctx->pc = 0x482E1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482E1Cu;
        // 0x482e20: 0x244293d8  addiu       $v0, $v0, -0x6C28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482E1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482E24u;
    // 0x482e24: 0x0  nop
    ctx->pc = 0x482e24u;
    // NOP
    // 0x482e28: 0x3e00008  jr          $ra
    ctx->pc = 0x482E28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482E28u;
        // 0x482e2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482E28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482E30u;
    // 0x482e30: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x482e30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x482e34: 0x3e00008  jr          $ra
    ctx->pc = 0x482E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482E34u;
        // 0x482e38: 0x24425b50  addiu       $v0, $v0, 0x5B50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23376));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482E3Cu;
    // 0x482e3c: 0x0  nop
    ctx->pc = 0x482e3cu;
    // NOP
    // 0x482e40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482e40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482e44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482e44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482e48: 0xc1c0a26  jal         func_702898
    ctx->pc = 0x482E48u;
    SET_GPR_U32(ctx, 31, 0x482E50u);
    ctx->pc = 0x702898u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702898u, 0x482E48u, 0x482E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482E50u;
label_482e50:
    // 0x482e50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482e50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482e54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482e54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482e58: 0x3e00008  jr          $ra
    ctx->pc = 0x482E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482E58u;
        // 0x482e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482E60u;
    // 0x482e60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482e64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482e64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482e68: 0xc1c0d92  jal         func_703648
    ctx->pc = 0x482E68u;
    SET_GPR_U32(ctx, 31, 0x482E70u);
    ctx->pc = 0x703648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703648u, 0x482E68u, 0x482E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482E70u;
label_482e70:
    // 0x482e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482e74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482e74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482e78: 0x3e00008  jr          $ra
    ctx->pc = 0x482E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482E78u;
        // 0x482e7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482E80u;
    // 0x482e80: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x482e80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482e84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482e84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482e88: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x482e88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x482e8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482e8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482e90: 0x24a55b38  addiu       $a1, $a1, 0x5B38
    ctx->pc = 0x482e90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23352));
    // 0x482e94: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x482E94u;
    SET_GPR_U32(ctx, 31, 0x482E9Cu);
    ctx->pc = 0x482E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482E94u;
    // 0x482e98: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x482E94u, 0x482E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482E9Cu;
label_482e9c:
    // 0x482e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482ea0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x482ea0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x482EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482EA4u;
        // 0x482ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482EACu;
    // 0x482eac: 0x0  nop
    ctx->pc = 0x482eacu;
    // NOP
    // 0x482eb0: 0x278283e8  addiu       $v0, $gp, -0x7C18
    ctx->pc = 0x482eb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935528));
    // 0x482eb4: 0x3e00008  jr          $ra
    ctx->pc = 0x482EB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482EB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482EBCu;
    // 0x482ebc: 0x0  nop
    ctx->pc = 0x482ebcu;
    // NOP
    // 0x482ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x482EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482EC0u;
        // 0x482ec4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482EC8u;
    // 0x482ec8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x482ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x482ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x482ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482ECCu;
        // 0x482ed0: 0x24428d68  addiu       $v0, $v0, -0x7298 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937960));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482ED4u;
    // 0x482ed4: 0x0  nop
    ctx->pc = 0x482ed4u;
    // NOP
    // 0x482ed8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482ed8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482edc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482ee0: 0xc1c0c1c  jal         func_703070
    ctx->pc = 0x482EE0u;
    SET_GPR_U32(ctx, 31, 0x482EE8u);
    ctx->pc = 0x703070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703070u, 0x482EE0u, 0x482EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482EE8u;
label_482ee8:
    // 0x482ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482eec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482eecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482ef0: 0x3e00008  jr          $ra
    ctx->pc = 0x482EF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482EF0u;
        // 0x482ef4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482EF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482EF8u;
    // 0x482ef8: 0x3e00008  jr          $ra
    ctx->pc = 0x482EF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482EF8u;
        // 0x482efc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482EF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F00u;
    // 0x482f00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x482f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482f04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482f04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482f08: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x482f08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x482f0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482f0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482f10: 0x24a55b38  addiu       $a1, $a1, 0x5B38
    ctx->pc = 0x482f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23352));
    // 0x482f14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x482F14u;
    SET_GPR_U32(ctx, 31, 0x482F1Cu);
    ctx->pc = 0x482F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482F14u;
    // 0x482f18: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x482F14u, 0x482F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482F1Cu;
label_482f1c:
    // 0x482f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482f20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x482f20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482f24: 0x3e00008  jr          $ra
    ctx->pc = 0x482F24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482F24u;
        // 0x482f28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482F24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F2Cu;
    // 0x482f2c: 0x0  nop
    ctx->pc = 0x482f2cu;
    // NOP
    // 0x482f30: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482f30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482f34: 0x3e00008  jr          $ra
    ctx->pc = 0x482F34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482F34u;
        // 0x482f38: 0x244293f8  addiu       $v0, $v0, -0x6C08 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939640));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482F34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F3Cu;
    // 0x482f3c: 0x0  nop
    ctx->pc = 0x482f3cu;
    // NOP
    // 0x482f40: 0x3e00008  jr          $ra
    ctx->pc = 0x482F40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482F40u;
        // 0x482f44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482F40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F48u;
    // 0x482f48: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x482f48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x482f4c: 0x3e00008  jr          $ra
    ctx->pc = 0x482F4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482F50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482F4Cu;
        // 0x482f50: 0x24425b60  addiu       $v0, $v0, 0x5B60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23392));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482F4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F54u;
    // 0x482f54: 0x0  nop
    ctx->pc = 0x482f54u;
    // NOP
    // 0x482f58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482f58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482f60: 0xc1c062a  jal         func_7018A8
    ctx->pc = 0x482F60u;
    SET_GPR_U32(ctx, 31, 0x482F68u);
    ctx->pc = 0x7018A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7018A8u, 0x482F60u, 0x482F68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482F68u;
label_482f68:
    // 0x482f68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482f6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482f70: 0x3e00008  jr          $ra
    ctx->pc = 0x482F70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482F70u;
        // 0x482f74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482F70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F78u;
    // 0x482f78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482f7c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482f7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482f80: 0xc1c06fe  jal         func_701BF8
    ctx->pc = 0x482F80u;
    SET_GPR_U32(ctx, 31, 0x482F88u);
    ctx->pc = 0x701BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701BF8u, 0x482F80u, 0x482F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482F88u;
label_482f88:
    // 0x482f88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482f88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482f8c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x482f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x482f90: 0x3e00008  jr          $ra
    ctx->pc = 0x482F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482F90u;
        // 0x482f94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482F98u;
    // 0x482f98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x482f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482f9c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482f9cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482fa0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x482fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x482fa4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482fa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482fa8: 0x24a55b38  addiu       $a1, $a1, 0x5B38
    ctx->pc = 0x482fa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23352));
    // 0x482fac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x482FACu;
    SET_GPR_U32(ctx, 31, 0x482FB4u);
    ctx->pc = 0x482FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x482FACu;
    // 0x482fb0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x482FACu, 0x482FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x482FB4u;
label_482fb4:
    // 0x482fb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x482fb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x482fb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x482fb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x482fbc: 0x3e00008  jr          $ra
    ctx->pc = 0x482FBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482FBCu;
        // 0x482fc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482FBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482FC4u;
    // 0x482fc4: 0x0  nop
    ctx->pc = 0x482fc4u;
    // NOP
    // 0x482fc8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x482fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x482fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x482FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482FCCu;
        // 0x482fd0: 0x24429410  addiu       $v0, $v0, -0x6BF0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482FD4u;
    // 0x482fd4: 0x0  nop
    ctx->pc = 0x482fd4u;
    // NOP
    // 0x482fd8: 0x3e00008  jr          $ra
    ctx->pc = 0x482FD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482FD8u;
        // 0x482fdc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482FD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482FE0u;
    // 0x482fe0: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x482fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x482fe4: 0x3e00008  jr          $ra
    ctx->pc = 0x482FE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x482FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x482FE4u;
        // 0x482fe8: 0x24428d78  addiu       $v0, $v0, -0x7288 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937976));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x482FE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x482FECu;
    // 0x482fec: 0x0  nop
    ctx->pc = 0x482fecu;
    // NOP
    // 0x482ff0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x482ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x482ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x482ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x482ff8: 0xc1c0f16  jal         func_703C58
    ctx->pc = 0x482FF8u;
    SET_GPR_U32(ctx, 31, 0x483000u);
    ctx->pc = 0x703C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C58u, 0x482FF8u, 0x483000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483000u;
label_483000:
    // 0x483000: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x483000u;
    {
        const bool branch_taken_0x483000 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x483004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483000u;
        // 0x483004: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483000) {
            ctx->pc = 0x483010u;
            goto label_483010;
        }
    }
    ctx->pc = 0x483008u;
    // 0x483008: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x483008u;
    {
        const bool branch_taken_0x483008 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48300Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483008u;
        // 0x48300c: 0x24428d88  addiu       $v0, $v0, -0x7278 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937992));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483008) {
            ctx->pc = 0x483048u;
            goto label_483048;
        }
    }
    ctx->pc = 0x483010u;
label_483010:
    // 0x483010: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x483010u;
    SET_GPR_U32(ctx, 31, 0x483018u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x483010u, 0x483018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483018u;
label_483018:
    // 0x483018: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x483018u;
    {
        const bool branch_taken_0x483018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x48301Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483018u;
        // 0x48301c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483018) {
            ctx->pc = 0x483028u;
            goto label_483028;
        }
    }
    ctx->pc = 0x483020u;
    // 0x483020: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x483020u;
    {
        const bool branch_taken_0x483020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x483024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483020u;
        // 0x483024: 0x24425b70  addiu       $v0, $v0, 0x5B70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483020) {
            ctx->pc = 0x483048u;
            goto label_483048;
        }
    }
    ctx->pc = 0x483028u;
label_483028:
    // 0x483028: 0xc1c087e  jal         func_7021F8
    ctx->pc = 0x483028u;
    SET_GPR_U32(ctx, 31, 0x483030u);
    ctx->pc = 0x7021F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021F8u, 0x483028u, 0x483030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483030u;
label_483030:
    // 0x483030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x483030u;
    {
        const bool branch_taken_0x483030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x483034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483030u;
        // 0x483034: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483030) {
            ctx->pc = 0x483040u;
            goto label_483040;
        }
    }
    ctx->pc = 0x483038u;
    // 0x483038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x483038u;
    {
        const bool branch_taken_0x483038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48303Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483038u;
        // 0x48303c: 0x24425b78  addiu       $v0, $v0, 0x5B78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483038) {
            ctx->pc = 0x483048u;
            goto label_483048;
        }
    }
    ctx->pc = 0x483040u;
label_483040:
    // 0x483040: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483040u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x483044: 0x24425b80  addiu       $v0, $v0, 0x5B80
    ctx->pc = 0x483044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23424));
label_483048:
    // 0x483048: 0xaf8283f8  sw          $v0, -0x7C08($gp)
    ctx->pc = 0x483048u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935544), GPR_U32(ctx, 2));
    // 0x48304c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48304cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483050: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483054: 0x3e00008  jr          $ra
    ctx->pc = 0x483054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483054u;
        // 0x483058: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48305Cu;
    // 0x48305c: 0x0  nop
    ctx->pc = 0x48305cu;
    // NOP
    // 0x483060: 0xaf8083f8  sw          $zero, -0x7C08($gp)
    ctx->pc = 0x483060u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294935544), GPR_U32(ctx, 0));
    // 0x483064: 0x3e00008  jr          $ra
    ctx->pc = 0x483064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483064u;
        // 0x483068: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48306Cu;
    // 0x48306c: 0x0  nop
    ctx->pc = 0x48306cu;
    // NOP
    // 0x483070: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483070u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483074: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483074u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483078: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x483078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48307c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48307cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483080: 0x24a55b38  addiu       $a1, $a1, 0x5B38
    ctx->pc = 0x483080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23352));
    // 0x483084: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x483084u;
    SET_GPR_U32(ctx, 31, 0x48308Cu);
    ctx->pc = 0x483088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483084u;
    // 0x483088: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x483084u, 0x48308Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48308Cu;
label_48308c:
    // 0x48308c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48308cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483090: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483094: 0x3e00008  jr          $ra
    ctx->pc = 0x483094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483094u;
        // 0x483098: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48309Cu;
    // 0x48309c: 0x0  nop
    ctx->pc = 0x48309cu;
    // NOP
    // 0x4830a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4830a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4830a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4830A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4830A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4830A4u;
        // 0x4830a8: 0x24429420  addiu       $v0, $v0, -0x6BE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939680));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4830A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4830ACu;
    // 0x4830ac: 0x0  nop
    ctx->pc = 0x4830acu;
    // NOP
    // 0x4830b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4830B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4830B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4830B0u;
        // 0x4830b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4830B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4830B8u;
    // 0x4830b8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4830b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4830bc: 0x3e00008  jr          $ra
    ctx->pc = 0x4830BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4830C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4830BCu;
        // 0x4830c0: 0x24428d98  addiu       $v0, $v0, -0x7268 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938008));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4830BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4830C4u;
    // 0x4830c4: 0x0  nop
    ctx->pc = 0x4830c4u;
    // NOP
    // 0x4830c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4830c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4830cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4830ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4830d0: 0xc1c081c  jal         func_702070
    ctx->pc = 0x4830D0u;
    SET_GPR_U32(ctx, 31, 0x4830D8u);
    ctx->pc = 0x702070u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x702070u, 0x4830D0u, 0x4830D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4830D8u;
label_4830d8:
    // 0x4830d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4830d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4830dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4830dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4830e0: 0x3e00008  jr          $ra
    ctx->pc = 0x4830E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4830E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4830E0u;
        // 0x4830e4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4830E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4830E8u;
    // 0x4830e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4830e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4830ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4830ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4830f0: 0xc1c0868  jal         func_7021A0
    ctx->pc = 0x4830F0u;
    SET_GPR_U32(ctx, 31, 0x4830F8u);
    ctx->pc = 0x7021A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7021A0u, 0x4830F0u, 0x4830F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4830F8u;
label_4830f8:
    // 0x4830f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4830f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4830fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4830fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483100: 0x3e00008  jr          $ra
    ctx->pc = 0x483100u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483100u;
        // 0x483104: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483100u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483108u;
    // 0x483108: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483108u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48310c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48310cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483110: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x483110u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x483114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483118: 0x24a55b38  addiu       $a1, $a1, 0x5B38
    ctx->pc = 0x483118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23352));
    // 0x48311c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48311Cu;
    SET_GPR_U32(ctx, 31, 0x483124u);
    ctx->pc = 0x483120u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48311Cu;
    // 0x483120: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48311Cu, 0x483124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483124u;
label_483124:
    // 0x483124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483128: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x483128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48312c: 0x3e00008  jr          $ra
    ctx->pc = 0x48312Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48312Cu;
        // 0x483130: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48312Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483134u;
    // 0x483134: 0x0  nop
    ctx->pc = 0x483134u;
    // NOP
    // 0x483138: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x483138u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48313c: 0x3e00008  jr          $ra
    ctx->pc = 0x48313Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48313Cu;
        // 0x483140: 0x24429440  addiu       $v0, $v0, -0x6BC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939712));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48313Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483144u;
    // 0x483144: 0x0  nop
    ctx->pc = 0x483144u;
    // NOP
    // 0x483148: 0x3e00008  jr          $ra
    ctx->pc = 0x483148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48314Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483148u;
        // 0x48314c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483150u;
    // 0x483150: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483150u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x483154: 0x3e00008  jr          $ra
    ctx->pc = 0x483154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483154u;
        // 0x483158: 0x24425b88  addiu       $v0, $v0, 0x5B88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48315Cu;
    // 0x48315c: 0x0  nop
    ctx->pc = 0x48315cu;
    // NOP
    // 0x483160: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483164: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483168: 0xc1ba28a  jal         func_6E8A28
    ctx->pc = 0x483168u;
    SET_GPR_U32(ctx, 31, 0x483170u);
    ctx->pc = 0x6E8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8A28u, 0x483168u, 0x483170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483170u;
label_483170:
    // 0x483170: 0xc19ffc2  jal         func_67FF08
    ctx->pc = 0x483170u;
    SET_GPR_U32(ctx, 31, 0x483178u);
    ctx->pc = 0x483174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483170u;
    // 0x483174: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67FF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF08u, 0x483170u, 0x483178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483178u;
label_483178:
    // 0x483178: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48317c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48317cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483180: 0x3e00008  jr          $ra
    ctx->pc = 0x483180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483180u;
        // 0x483184: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483188u;
    // 0x483188: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483188u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48318c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48318cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483190: 0xc19ffd8  jal         func_67FF60
    ctx->pc = 0x483190u;
    SET_GPR_U32(ctx, 31, 0x483198u);
    ctx->pc = 0x67FF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FF60u, 0x483190u, 0x483198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483198u;
label_483198:
    // 0x483198: 0xc1ba3e2  jal         func_6E8F88
    ctx->pc = 0x483198u;
    SET_GPR_U32(ctx, 31, 0x4831A0u);
    ctx->pc = 0x6E8F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E8F88u, 0x483198u, 0x4831A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4831A0u;
label_4831a0:
    // 0x4831a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4831a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4831a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4831a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4831a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4831A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4831ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4831A8u;
        // 0x4831ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4831A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4831B0u;
    // 0x4831b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4831b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4831b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4831b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4831b8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4831b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4831bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4831bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4831c0: 0x24a55b88  addiu       $a1, $a1, 0x5B88
    ctx->pc = 0x4831c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23432));
    // 0x4831c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4831C4u;
    SET_GPR_U32(ctx, 31, 0x4831CCu);
    ctx->pc = 0x4831C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4831C4u;
    // 0x4831c8: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4831C4u, 0x4831CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4831CCu;
label_4831cc:
    // 0x4831cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4831ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4831d0: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4831d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4831d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4831D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4831D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4831D4u;
        // 0x4831d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4831D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4831DCu;
    // 0x4831dc: 0x0  nop
    ctx->pc = 0x4831dcu;
    // NOP
    // 0x4831e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4831e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4831e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4831E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4831E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4831E4u;
        // 0x4831e8: 0x24429460  addiu       $v0, $v0, -0x6BA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939744));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4831E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4831ECu;
    // 0x4831ec: 0x0  nop
    ctx->pc = 0x4831ecu;
    // NOP
    // 0x4831f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4831F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4831F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4831F0u;
        // 0x4831f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4831F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4831F8u;
    // 0x4831f8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4831f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4831fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4831FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4831FCu;
        // 0x483200: 0x24428da8  addiu       $v0, $v0, -0x7258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938024));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4831FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483204u;
    // 0x483204: 0x0  nop
    ctx->pc = 0x483204u;
    // NOP
    // 0x483208: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483208u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48320c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48320cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483210: 0xc1285f4  jal         func_4A17D0
    ctx->pc = 0x483210u;
    SET_GPR_U32(ctx, 31, 0x483218u);
    ctx->pc = 0x4A17D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A17D0u, 0x483210u, 0x483218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483218u;
label_483218:
    // 0x483218: 0xc1dc234  jal         func_7708D0
    ctx->pc = 0x483218u;
    SET_GPR_U32(ctx, 31, 0x483220u);
    ctx->pc = 0x7708D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7708D0u, 0x483218u, 0x483220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483220u;
label_483220:
    // 0x483220: 0xc1624ba  jal         func_5892E8
    ctx->pc = 0x483220u;
    SET_GPR_U32(ctx, 31, 0x483228u);
    ctx->pc = 0x5892E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5892E8u, 0x483220u, 0x483228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483228u;
label_483228:
    // 0x483228: 0xc1476c4  jal         func_51DB10
    ctx->pc = 0x483228u;
    SET_GPR_U32(ctx, 31, 0x483230u);
    ctx->pc = 0x51DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DB10u, 0x483228u, 0x483230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483230u;
label_483230:
    // 0x483230: 0xc1ba638  jal         func_6E98E0
    ctx->pc = 0x483230u;
    SET_GPR_U32(ctx, 31, 0x483238u);
    ctx->pc = 0x6E98E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E98E0u, 0x483230u, 0x483238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483238u;
label_483238:
    // 0x483238: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483238u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48323c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48323cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483240: 0x3e00008  jr          $ra
    ctx->pc = 0x483240u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483240u;
        // 0x483244: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483240u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483248u;
    // 0x483248: 0x3e00008  jr          $ra
    ctx->pc = 0x483248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48324Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483248u;
        // 0x48324c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483250u;
    // 0x483250: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483250u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483254: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483254u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483258: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x483258u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x48325c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48325cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483260: 0x24a58db8  addiu       $a1, $a1, -0x7248
    ctx->pc = 0x483260u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938040));
    // 0x483264: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x483264u;
    SET_GPR_U32(ctx, 31, 0x48326Cu);
    ctx->pc = 0x483268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483264u;
    // 0x483268: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x483264u, 0x48326Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48326Cu;
label_48326c:
    // 0x48326c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48326cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483270: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x483270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x483274: 0x3e00008  jr          $ra
    ctx->pc = 0x483274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483274u;
        // 0x483278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48327Cu;
    // 0x48327c: 0x0  nop
    ctx->pc = 0x48327cu;
    // NOP
}
