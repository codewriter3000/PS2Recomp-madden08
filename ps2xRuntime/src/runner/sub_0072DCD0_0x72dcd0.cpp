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

// Function: sub_0072DCD0
// Address: 0x72dcd0 - 0x72dde8
void sub_0072DCD0_0x72dcd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072DCD0_0x72dcd0");
#endif

    switch (ctx->pc) {
        case 0x72dcf4u: goto label_72dcf4;
        case 0x72dd70u: goto label_72dd70;
        default: break;
    }

    ctx->pc = 0x72dcd0u;

    // 0x72dcd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x72dcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x72dcd4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x72dcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x72dcd8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72dcd8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dcdc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72dcdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72dce0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x72dce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dce4: 0x3c057461  lui         $a1, 0x7461
    ctx->pc = 0x72dce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29793 << 16));
    // 0x72dce8: 0x94840b1e  lhu         $a0, 0xB1E($a0)
    ctx->pc = 0x72dce8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2846)));
    // 0x72dcec: 0xc19002a  jal         func_6400A8
    ctx->pc = 0x72DCECu;
    SET_GPR_U32(ctx, 31, 0x72DCF4u);
    ctx->pc = 0x72DCF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72DCECu;
    // 0x72dcf0: 0x34a57067  ori         $a1, $a1, 0x7067 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28775);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6400A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6400A8u, 0x72DCECu, 0x72DCF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DCF4u;
label_72dcf4:
    // 0x72dcf4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72dcf4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dcf8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x72DCF8u;
    {
        const bool branch_taken_0x72dcf8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DCF8u;
        // 0x72dcfc: 0x24020084  addiu       $v0, $zero, 0x84 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dcf8) {
            ctx->pc = 0x72DD0Cu;
            goto label_72dd0c;
        }
    }
    ctx->pc = 0x72DD00u;
    // 0x72dd00: 0x5462000e  bnel        $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x72DD00u;
    {
        const bool branch_taken_0x72dd00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72dd00) {
            ctx->pc = 0x72DD04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72DD00u;
            // 0x72dd04: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72DD3Cu;
            goto label_72dd3c;
        }
    }
    ctx->pc = 0x72DD08u;
    // 0x72dd08: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x72dd08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_72dd0c:
    // 0x72dd0c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72dd0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72dd10: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x72dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x72dd14: 0x2c42000c  sltiu       $v0, $v0, 0xC
    ctx->pc = 0x72dd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x72dd18: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x72DD18u;
    {
        const bool branch_taken_0x72dd18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DD18u;
        // 0x72dd1c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dd18) {
            ctx->pc = 0x72DD38u;
            goto label_72dd38;
        }
    }
    ctx->pc = 0x72DD20u;
    // 0x72dd20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72dd20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72dd24: 0x24420e10  addiu       $v0, $v0, 0xE10
    ctx->pc = 0x72dd24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3600));
    // 0x72dd28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72dd2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72dd2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72dd30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72DD30u;
    {
        const bool branch_taken_0x72dd30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DD30u;
        // 0x72dd34: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dd30) {
            ctx->pc = 0x72DD3Cu;
            goto label_72dd3c;
        }
    }
    ctx->pc = 0x72DD38u;
label_72dd38:
    // 0x72dd38: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x72dd38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_72dd3c:
    // 0x72dd3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x72dd3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72dd40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72dd40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72dd44: 0x3e00008  jr          $ra
    ctx->pc = 0x72DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DD44u;
        // 0x72dd48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72DD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72DD4Cu;
    // 0x72dd4c: 0x0  nop
    ctx->pc = 0x72dd4cu;
    // NOP
    // 0x72dd50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72dd50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72dd54: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x72dd54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dd58: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72dd58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x72dd5c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72dd5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72dd60: 0x24a592c0  addiu       $a1, $a1, -0x6D40
    ctx->pc = 0x72dd60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939328));
    // 0x72dd64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72dd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dd68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72DD68u;
    SET_GPR_U32(ctx, 31, 0x72DD70u);
    ctx->pc = 0x72DD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72DD68u;
    // 0x72dd6c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72DD68u, 0x72DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DD70u;
label_72dd70:
    // 0x72dd70: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x72dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72dd74: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x72dd74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x72dd78: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x72DD78u;
    {
        const bool branch_taken_0x72dd78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DD78u;
        // 0x72dd7c: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dd78) {
            ctx->pc = 0x72DDD8u;
            goto label_72ddd8;
        }
    }
    ctx->pc = 0x72DD80u;
    // 0x72dd80: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72dd80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72dd84: 0x24429300  addiu       $v0, $v0, -0x6D00
    ctx->pc = 0x72dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939392));
    // 0x72dd88: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72dd88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72dd8c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72dd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72dd90: 0x800008  jr          $a0
    ctx->pc = 0x72DD90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72DD98u: goto label_72dd98;
            case 0x72DDA0u: goto label_72dda0;
            case 0x72DDA8u: goto label_72dda8;
            case 0x72DDB0u: goto label_72ddb0;
            case 0x72DDB8u: goto label_72ddb8;
            case 0x72DDC0u: goto label_72ddc0;
            case 0x72DDC8u: goto label_72ddc8;
            case 0x72DDD0u: goto label_72ddd0;
            case 0x72DDD8u: goto label_72ddd8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72DD90u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72DD98u;
label_72dd98:
    // 0x72dd98: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72DD98u;
    {
        const bool branch_taken_0x72dd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DD98u;
        // 0x72dd9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dd98) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDA0u;
label_72dda0:
    // 0x72dda0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72DDA0u;
    {
        const bool branch_taken_0x72dda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDA0u;
        // 0x72dda4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dda0) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDA8u;
label_72dda8:
    // 0x72dda8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x72DDA8u;
    {
        const bool branch_taken_0x72dda8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDA8u;
        // 0x72ddac: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dda8) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDB0u;
label_72ddb0:
    // 0x72ddb0: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x72DDB0u;
    {
        const bool branch_taken_0x72ddb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDB0u;
        // 0x72ddb4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ddb0) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDB8u;
label_72ddb8:
    // 0x72ddb8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x72DDB8u;
    {
        const bool branch_taken_0x72ddb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDB8u;
        // 0x72ddbc: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ddb8) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDC0u;
label_72ddc0:
    // 0x72ddc0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72DDC0u;
    {
        const bool branch_taken_0x72ddc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDC0u;
        // 0x72ddc4: 0x24020020  addiu       $v0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ddc0) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDC8u;
label_72ddc8:
    // 0x72ddc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x72DDC8u;
    {
        const bool branch_taken_0x72ddc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDC8u;
        // 0x72ddcc: 0x24020040  addiu       $v0, $zero, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ddc8) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDD0u;
label_72ddd0:
    // 0x72ddd0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72DDD0u;
    {
        const bool branch_taken_0x72ddd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDD0u;
        // 0x72ddd4: 0x24020080  addiu       $v0, $zero, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ddd0) {
            ctx->pc = 0x72DDDCu;
            goto label_72dddc;
        }
    }
    ctx->pc = 0x72DDD8u;
label_72ddd8:
    // 0x72ddd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x72ddd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_72dddc:
    // 0x72dddc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72dddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72dde0: 0x3e00008  jr          $ra
    ctx->pc = 0x72DDE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72DDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DDE0u;
        // 0x72dde4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72DDE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72DDE8u;
}
