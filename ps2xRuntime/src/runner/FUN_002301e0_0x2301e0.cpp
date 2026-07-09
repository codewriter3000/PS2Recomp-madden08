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

// Function: FUN_002301e0
// Address: 0x2301e0 - 0x230288
void FUN_002301e0_0x2301e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002301e0_0x2301e0");
#endif

    switch (ctx->pc) {
        case 0x230220u: goto label_230220;
        default: break;
    }

    ctx->pc = 0x2301e0u;

    // 0x2301e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2301e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2301e4: 0x8f82dbdc  lw          $v0, -0x2424($gp)
    ctx->pc = 0x2301e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294958044)));
    // 0x2301e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2301e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2301ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2301ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2301f0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x2301f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x2301f4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x2301F4u;
    {
        const bool branch_taken_0x2301f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2301F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2301F4u;
        // 0x2301f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2301f4) {
            ctx->pc = 0x230274u;
            goto label_230274;
        }
    }
    ctx->pc = 0x2301FCu;
    // 0x2301fc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2301fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x230200: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x230200u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230204: 0x24c647a8  addiu       $a2, $a2, 0x47A8
    ctx->pc = 0x230204u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18344));
    // 0x230208: 0x24a58680  addiu       $a1, $a1, -0x7980
    ctx->pc = 0x230208u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936192));
    // 0x23020c: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x23020cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8847ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8847ACu, _value); } while (0);
    // 0x230210: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x230210u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x230214: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x230214u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230218: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230218u;
    SET_GPR_U32(ctx, 31, 0x230220u);
    ctx->pc = 0x23021Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230218u;
    // 0x23021c: 0x3a0402d  daddu       $t0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230218u, 0x230220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230220u;
label_230220:
    // 0x230220: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x230220u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230224: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x230224u;
    {
        const bool branch_taken_0x230224 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x230228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230224u;
        // 0x230228: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230224) {
            ctx->pc = 0x230250u;
            goto label_230250;
        }
    }
    ctx->pc = 0x23022Cu;
    // 0x23022c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23022cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x230230: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x230230u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x230234: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x230234u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x230238: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x230238u;
    {
        const bool branch_taken_0x230238 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23023Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230238u;
        // 0x23023c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230238) {
            ctx->pc = 0x230278u;
            goto label_230278;
        }
    }
    ctx->pc = 0x230240u;
    // 0x230240: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x230240u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230244: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x230244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x230248: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x230248u;
    {
        const bool branch_taken_0x230248 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23024Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230248u;
        // 0x23024c: 0x2c500001  sltiu       $s0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x230248) {
            ctx->pc = 0x230274u;
            goto label_230274;
        }
    }
    ctx->pc = 0x230250u;
label_230250:
    // 0x230250: 0x10620006  beq         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x230250u;
    {
        const bool branch_taken_0x230250 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x230254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230250u;
        // 0x230254: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230250) {
            ctx->pc = 0x23026Cu;
            goto label_23026c;
        }
    }
    ctx->pc = 0x230258u;
    // 0x230258: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x230258u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23025c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23025Cu;
    {
        const bool branch_taken_0x23025c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x230260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23025Cu;
        // 0x230260: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23025c) {
            ctx->pc = 0x23026Cu;
            goto label_23026c;
        }
    }
    ctx->pc = 0x230264u;
    // 0x230264: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x230264u;
    {
        const bool branch_taken_0x230264 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x230268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230264u;
        // 0x230268: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x230264) {
            ctx->pc = 0x230274u;
            goto label_230274;
        }
    }
    ctx->pc = 0x23026Cu;
label_23026c:
    // 0x23026c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x23026cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x230270: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x230270u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_230274:
    // 0x230274: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x230274u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_230278:
    // 0x230278: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x230278u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23027c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x23027cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230280: 0x3e00008  jr          $ra
    ctx->pc = 0x230280u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230280u;
        // 0x230284: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230280u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230288u;
}
